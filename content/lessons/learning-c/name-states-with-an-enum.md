<!--
Umicom Bits2Banking
File: content/lessons/learning-c/name-states-with-an-enum.md

PURPOSE:
Translate a named run state into a short test report label.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Name states with an enum

A test-run screen needs to show whether work is waiting, has passed or
has failed. Use an **enumeration** to give names to these alternatives.

## 1. Read the possible states

`enum RunState` names the type. The constants start at zero because the
first has an explicit value. The next two have values one and two.
Inside the report, use their names so the reader does not have to
remember which number means passed.

## 2. Save and build

Save as `run_state.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_state.c
 *
 * PURPOSE:
 *   Translate a named run state into a short test report label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

enum RunState {
    run_waiting = 0,
    run_passed,
    run_failed
};

static const char *state_name(enum RunState state)
{
    switch (state) {
    case run_waiting:
        return "waiting";
    case run_passed:
        return "passed";
    case run_failed:
        return "failed";
    }
    return "unknown";
}

int main(void)
{
    enum RunState current = run_waiting;
    printf("Before execution: %s\n", state_name(current));

    current = run_passed;
    printf("After execution: %s\n", state_name(current));
    return 0;
}
```

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic run_state.c -o run_state.exe
.\run_state.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic run_state.c -o run_state
./run_state
```

Expected terminal output (mock-up):

```text
Before execution: waiting
After execution: passed
```

`state_name` handles each known case. The final return supplies a
fallback for a value outside those cases. When a file or service sends
a numeric state, validate the number before using it as an application
state. A name in this C source does not define a file format.

## Exercise and explanation

Change the assignment after the first line of output to `run_failed`.
Waiting still appears first, and failed appears on the second line.
You changed only the value passed to the same function.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
the state code 1 stands for passed
```

**C:**

```c
enum RunState current = run_passed;
```

**Java:**

```java
int passed = 1;
```

**Umicom C:**

```c
int main(void) { return 1; }
```

**Python:**

```python
passed = 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $1, %eax
    ret
```

Result: 1 for the fixed state code. The full program translates that code into readable text.

</details>

[Previous · Give a type a name with typedef](give-a-type-a-name-with-typedef.md) · [Course contents](index.md) · [Next · Group fields in a structure](group-fields-in-a-structure.md)
