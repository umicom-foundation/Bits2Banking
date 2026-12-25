<!--
Umicom Bits2Banking
File: content/lessons/learning-c/repeat-checks-and-choose-an-action.md

PURPOSE:
Use a nested loop and a status switch to walk through local checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Repeat checks and choose an action

A runner tries three local checks in each of two groups. Some checks are
skipped because an optional input is absent. A stop status ends the current
group. Only passed checks go into the total.

Read [Repeating work with a loop](05-repeat-with-a-boundary.md) first.

## 1. Trace the two counters

The outer loop chooses the group. Each time it starts another group,
the inner loop starts its check counter at one. Without a stop status,
the inner loop would try checks 1, 2 and 3 before returning to the
outer loop. This is a **nested loop**.

## 2. Save the complete program

Save as `check_runs.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_runs.c
 *
 * PURPOSE:
 *   Use a nested loop and a status switch to walk through local checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    enum { skip, pass, stop };
    unsigned passed = 0U;

    for (int group = 1; group <= 2; ++group) {
        for (int check = 1; check <= 3; ++check) {
            int result = pass;
            if (check == 2) {
                result = skip;
            }
            if (group == 2 && check == 3) {
                result = stop;
            }

            printf("Group %d check %d: ", group, check);
            switch (result) {
            case pass:
                puts("pass");
                ++passed;
                break;
            case skip:
                puts("skip");
                continue;
            case stop:
                puts("stop this group");
                break;
            }

            if (result == stop) {
                break;
            }
        }
    }

    printf("Passed: %u\n", passed);
    return 0;
}
```

The `enum` declaration gives three integer constants names. The `switch`
compares the current result with each named `case`. In the pass case,
`break` leaves the switch, and the loop continues with the code below it.
In the skip case, `continue` applies to the inner `for` loop. The next
check is tried after the counter increases.

A stop uses two breaks. The first leaves the switch. The check below
it then exits the inner loop, so the outer loop can continue. A
`break` leaves the nearest enclosing loop or switch.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic check_runs.c -o check_runs.exe
.\check_runs.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic check_runs.c -o check_runs
./check_runs
```

Expected terminal output (mock-up):

```text
Group 1 check 1: pass
Group 1 check 2: skip
Group 1 check 3: pass
Group 2 check 1: pass
Group 2 check 2: skip
Group 2 check 3: stop this group
Passed: 3
```

## Which loop does break leave?

The stop arrives at the last check, where the group would end anyway. Move it earlier to see the effect.

1. In the condition for `stop` change `check == 3` to `check == 1`. Keep `group == 2`.
2. Save, rebuild and run. Find the first line for Group 2.
3. Trace the first `break` after the stop message. It leaves the switch. The next `break` leaves the inner loop.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · earlier stop</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Group 1 check 1: pass
Group 1 check 2: skip
Group 1 check 3: pass
Group 2 check 1: stop this group
Passed: 2</pre></figure>

The program never reaches checks 2 and 3 in the second group. The final total includes the two passes in Group 1.

### Try it yourself

Move that stop to Group 1, check 1. Will Group 2 still run?

<details markdown="1">
<summary>Check your answer</summary>

Yes. Only the inner loop ends. Group 2 runs all three checks and contributes two passes. The total stays at two but the lines above it change.

</details>

## 4. Read an unconditional branch

A `goto` jumps to a named label in the same function. You may see a forward
jump to a single cleanup section once a C function has several resources to
release. This program has no resources to release. Its two breaks make the
scope of the stop visible. Look up `goto` and the other control words in the
[C23 keyword reference](../03-native-code/c23-keyword-reference/02-choose-and-repeat.md).

## Exercise and explanation

Change the stop condition to `group == 1 && check == 1`. Now the first
group stops immediately, and the second group still tries all three
checks. It passes checks one and three, so the total is two. This
change makes the difference between stopping one group and stopping
the whole program easy to see.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
group 1 passes twice; group 2 passes once
total = passes in group 1 + passes in group 2
```

**C:**

```c
unsigned passed = 2U + 1U;
```

**Java:**

```java
int passed = 2 + 1;
```

**Umicom C:**

```c
int main(void) { return 2 + 1; }
```

**Python:**

```python
passed = 2 + 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $2, %eax
    addl $1, %eax
    ret
```

Result: 3 passes for the original run. The complete C program shows how each control-flow decision produces those counts.

</details>

[Previous · Trace a wrong result in C](trace-a-wrong-result.md) · [Course contents](index.md) · [Next · Compare C and inline assembly](compare-c-and-inline-assembly.md)

[Go directly to arrays](09-arrays-and-valid-positions.md).
