<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/24-test-missing-and-unreadable-build-outputs.md

PURPOSE:
Exercise the build reuse rule with named CTest cases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test missing and unreadable build outputs

Open the practice folder from [Decide when to reuse a build output](23-decide-when-to-reuse-a-build-output.md). The C source contains the decision rule, and the header contains its declarations. Now you will check the rule with repeatable examples. A test supplies a known observation, so you can test an unreadable output without changing any real file permissions.

## 1. Make each case report its own result

Save the complete file below as `test_build_reuse.c`. Each row gives the inputs, the observation and the independently chosen answer. The program takes one case name. It exits with `0` when the answer matches, `1` when the rule gave the wrong answer, or `2` when you supplied the wrong case name or number of arguments.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/test_build_reuse.c
 *
 * PURPOSE:
 * Run one named output-reuse case and distinguish test failure from invocation failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "build_reuse.h"

#include <stddef.h>
#include <stdio.h>
#include <string.h>

struct reuse_case {
    const char *name;
    unsigned requested;
    unsigned saved;
    enum build_output output;
    enum build_action expected;
};

static const struct reuse_case cases[] = {
    {"matching", 42, 42, BUILD_OUTPUT_MATCHES, BUILD_ACTION_REUSE},
    {"missing", 42, 42, BUILD_OUTPUT_MISSING, BUILD_ACTION_REBUILD},
    {"wrong", 42, 42, BUILD_OUTPUT_WRONG, BUILD_ACTION_REBUILD},
    {"unreadable", 42, 42, BUILD_OUTPUT_UNREADABLE, BUILD_ACTION_STOP},
    {"changed", 43, 42, BUILD_OUTPUT_MATCHES, BUILD_ACTION_REBUILD},
    {"changed_unreadable", 43, 42, BUILD_OUTPUT_UNREADABLE, BUILD_ACTION_REBUILD},
};

static const char *action_name(enum build_action action)
{
    switch (action) {
    case BUILD_ACTION_REBUILD:
        return "rebuild";
    case BUILD_ACTION_REUSE:
        return "reuse";
    case BUILD_ACTION_STOP:
        return "stop and inspect";
    }

    return "unknown action";
}

static int check_case(const struct reuse_case *entry)
{
    const enum build_action actual = decide_build_reuse(entry->requested, entry->saved, entry->output);

    if (actual != entry->expected) {
        fprintf(stderr, "%s: expected %s, got %s\n", entry->name,
                action_name(entry->expected), action_name(actual));
        return 1;
    }

    printf("%s: %s\n", entry->name, action_name(actual));
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one test case name.\n", stderr);
        return 2;
    }

    for (size_t index = 0; index < sizeof(cases) / sizeof(cases[0]); ++index) {
        if (strcmp(argv[1], cases[index].name) == 0) {
            return check_case(&cases[index]);
        }
    }

    fprintf(stderr, "Unknown test case: %s\n", argv[1]);
    return 2;
}
```

## 2. Register the cases with CTest

Save this file as `CMakeLists.txt`. The first part builds the native test program. The loop names each case separately, then tells CTest which argument to pass to the program. This lets you rerun one failure by name.

```cmake
# Umicom Bits2Banking
# File: content/labs/native/retained-build-output/CMakeLists.txt
#
# PURPOSE:
# Build a small native test fixture and register six named CTest cases.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.26)
project(retained_build_output LANGUAGES C)

enable_testing()

add_executable(build-reuse-test build_reuse.c test_build_reuse.c)
set_target_properties(build-reuse-test PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)

foreach(case_name IN ITEMS matching missing wrong unreadable changed changed_unreadable)
    add_test(NAME "build_reuse.${case_name}" COMMAND build-reuse-test "${case_name}")
endforeach()
```

## 3. Build and check all six cases

In PowerShell or Bash, open the folder that contains `CMakeLists.txt`. You need CMake 3.26 or newer, Ninja and a C compiler with C23 support. Check that `cmake --version` and `ninja --version` work in that terminal. Then run these commands in order.

```text
cmake -S . -B build -G Ninja
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
```

Look for six passing cases. If CTest cannot find the program, check whether the build command finished successfully. If it reports that no tests were found, check that `--test-dir build` points to the folder you configured.

![Terminal mock-up showing all six CTest cases and one deliberately wrong expected result](../../../assets/illustrations/retained-build-output/retained-output-test-result.png)

## Exercise and explanation

In your practice copy of `test_build_reuse.c`, change just the expected answer for `missing` from `BUILD_ACTION_REBUILD` to `BUILD_ACTION_REUSE`. Leave the decision function alone. Rebuild and run the single case in PowerShell or Bash.

```text
cmake --build build
ctest --test-dir build -R "^build_reuse[.]missing$" --output-on-failure --no-tests=error
```

Read `missing: expected reuse, got rebuild`. This tells you which case ran, what the test asked for, and what the rule returned. Restore `BUILD_ACTION_REBUILD`, rebuild and rerun the full set.

Framework checks a similar decision while it runs an incremental build. The classroom program feeds in the observation directly. The Framework regression also checks that a missing artifact queues work again and that a failed inspection leaves the queued stage available for another attempt. In a real build, also inspect the artifact and confirm whether dependent stages ran when they needed to.

[Previous · Decide when to reuse a build output](23-decide-when-to-reuse-a-build-output.md) · [Course contents](index.md)

[Find the right file in a build log](25-find-the-right-file-in-a-build-log.md)
