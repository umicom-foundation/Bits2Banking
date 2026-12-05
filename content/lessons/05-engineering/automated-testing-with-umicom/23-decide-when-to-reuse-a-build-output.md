<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/23-decide-when-to-reuse-a-build-output.md

PURPOSE:
Explain how to decide whether to reuse a build output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide when to reuse a build output

An incremental build tries to keep the work it can use again. Suppose yesterday's build produced an object file called `report.o`. If today's inputs match yesterday's, the build can consider reusing that object. It still needs to know whether the right object is available. A later step, such as linking, may need to read it.

## 1. Write the decisions first

This exercise uses a number to stand for the saved input revision. A real build needs stronger evidence for its inputs and outputs. Here you can focus on how the two pieces of evidence affect the decision.

| Requested and saved revisions | Output observation | Decision |
| --- | --- | --- |
| Both 42 | The object matches what was saved. | Reuse it. |
| Both 42 | The object is missing. | Rebuild it. |
| Both 42 | The object has the wrong identity. | Rebuild it. |
| Both 42 | The object could not be inspected. | Stop and investigate. |
| Requested 43 and saved 42 | The old object matches its saved evidence. | Rebuild for the new inputs. |

A missing file is a result you can act on. An inspection error could mean you lack permission to read the file or that storage is unavailable. Keep that error visible so you can resolve it before trying to reuse the output. When the inputs already changed, this small decision function selects a rebuild without trying to reuse the retained file. The rebuild itself can still fail and report its own error.

![Flowchart showing when to reuse, rebuild or stop](../../../assets/illustrations/retained-build-output/what-to-do-with-build-output.png)

## 2. Give the inputs and decisions names

Create an empty practice folder, or use the existing `content/labs/native/retained-build-output` folder in your course checkout. If you open it in a terminal, check the path with `Get-Location` in PowerShell or `pwd` in Bash. Save the declarations as `build_reuse.h`. Each `enum` gives names to a set of choices. The tests will pass one observation and check the decision the function returns.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/build_reuse.h
 *
 * PURPOSE:
 * Define the observations and decisions in a build-output reuse check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_BUILD_REUSE_H
#define BTB_BUILD_REUSE_H

enum build_output {
    BUILD_OUTPUT_MATCHES = 0,
    BUILD_OUTPUT_MISSING = 1,
    BUILD_OUTPUT_WRONG = 2,
    BUILD_OUTPUT_UNREADABLE = 3
};

enum build_action {
    BUILD_ACTION_REBUILD = 0,
    BUILD_ACTION_REUSE = 1,
    BUILD_ACTION_STOP = 2
};

enum build_action decide_build_reuse(unsigned requested, unsigned saved,
                                    enum build_output output);

#endif
```

In the same folder, save the implementation as `build_reuse.c`. The first branch handles changed inputs. Only when the revisions match does the `switch` choose an action using the output observation. The final return also stops on an unrecognised observation.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/build_reuse.c
 *
 * PURPOSE:
 * Decide whether to reuse a retained build artifact after checking its evidence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "build_reuse.h"

enum build_action decide_build_reuse(unsigned requested, unsigned saved,
                                    enum build_output output)
{
    /* An inspection matters only when the input evidence permits reuse. */
    if (requested != saved) {
        return BUILD_ACTION_REBUILD;
    }

    switch (output) {
    case BUILD_OUTPUT_MATCHES:
        return BUILD_ACTION_REUSE;
    case BUILD_OUTPUT_MISSING:
    case BUILD_OUTPUT_WRONG:
        return BUILD_ACTION_REBUILD;
    case BUILD_OUTPUT_UNREADABLE:
        return BUILD_ACTION_STOP;
    }

    return BUILD_ACTION_STOP;
}
```

## 3. Compare the same rule in other languages

All of these versions use observation codes `0` for matching, `1` for missing, `2` for an unexpected file and `3` for an inspection error. The returned codes are `0` for rebuild, `1` for reuse and `2` for stop. With inputs `42, 42, 1`, each version should return `0`.

```text
if the requested revision differs from the saved revision, rebuild
if the output matches, reuse
if the output is missing or has the wrong identity, rebuild
otherwise, stop and investigate
```

The C implementation above uses named values. This Java method can sit inside a class such as `BuildReuse`.

```java
static int decide(int requested, int saved, int output) {
    if (requested != saved) return 0;
    return switch (output) {
        case 0 -> 1;
        case 1, 2 -> 0;
        default -> 2;
    };
}
```

The Umicom C example uses the C-compatible function form. Its branches return the same three numbers.

```c
int decide(int requested, int saved, int output)
{
    if (requested != saved) return 0;
    if (output == 0) return 1;
    if (output == 1) return 0;
    if (output == 2) return 0;
    return 2;
}
```

```python
def decide(requested, saved, output):
    if requested != saved:
        return 0
    if output == 0:
        return 1
    if output in (1, 2):
        return 0
    return 2
```

In x86-64 System V Assembly below, `edi`, `esi` and `edx` hold the three inputs. The caller reads the returned value from `eax`.

```asm
.intel_syntax noprefix
.text
.globl decide
decide:
    cmp edi, esi
    jne .Lrebuild
    test edx, edx
    je .Lreuse
    cmp edx, 2
    jbe .Lrebuild
    mov eax, 2
    ret
.Lreuse:
    mov eax, 1
    ret
.Lrebuild:
    xor eax, eax
    ret
```

## Exercise and explanation

Trace `43, 42, 0`. The first comparison is different, so the result is rebuild even though the old object matches its saved evidence. Now trace `42, 42, 3`. The equal revisions lead to the output observation. You stop there because the inspection failed. In the next lesson you will build and run checks for both decisions.

[Previous · Follow a test through CI](22-follow-a-test-through-ci.md) · [Course contents](index.md) · [Next · Test missing and unreadable build outputs](24-test-missing-and-unreadable-build-outputs.md)
