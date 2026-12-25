<!--
Umicom Bits2Banking
File: content/lessons/learning-c/choose-a-union-member-with-a-tag.md

PURPOSE:
Hold either a count or a duration and use a tag to select the stored member.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a union member with a tag

A report line can carry a check count or an elapsed time. A **union**
lets those alternatives use the same storage. Add a **tag**, which is
an ordinary enum field that says which alternative you stored.

## 1. Match the tag to the member

```text
kind is measurement_count     -> value.count
kind is measurement_duration  -> value.milliseconds
```

A structure stores its fields separately. Inside the union, the two
member types share storage. The tag is outside the union, so it remains
available when you choose what to read.

## 2. Save the complete program

Save as `measurement_value.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/measurement_value.c
 *
 * PURPOSE:
 *   Hold either a count or a duration and use a tag to select the stored member.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

enum MeasurementKind {
    measurement_count,
    measurement_duration
};

struct Measurement {
    enum MeasurementKind kind;
    union {
        unsigned count;
        double milliseconds;
    } value;
};

static void print_measurement(const struct Measurement *measurement)
{
    switch (measurement->kind) {
    case measurement_count:
        printf("Checks: %u\n", measurement->value.count);
        break;
    case measurement_duration:
        printf("Duration: %.1f ms\n", measurement->value.milliseconds);
        break;
    default:
        puts("Unknown measurement kind.");
        break;
    }
}

int main(void)
{
    const struct Measurement checks = {
        .kind = measurement_count,
        .value = {.count = 3U}
    };
    const struct Measurement elapsed = {
        .kind = measurement_duration,
        .value = {.milliseconds = 7.5}
    };

    print_measurement(&checks);
    print_measurement(&elapsed);
    return 0;
}
```

A name such as `.milliseconds` in an initialiser selects the field when
you create the value. The initialiser for `elapsed` selects the duration
tag and writes the matching union member. The switch in the reader
chooses the same member. Keep both choices together when an existing
record changes its kind.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic measurement_value.c -o measurement_value.exe
.\measurement_value.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic measurement_value.c -o measurement_value
./measurement_value
```

Expected terminal output (mock-up):

```text
Checks: 3
Duration: 7.5 ms
```

## Choose the correct member before printing

A count of three checks and a duration of three milliseconds can look identical on paper. The tag tells the print function which meaning applies.

1. In the duration example replace `7.5` with `3.0`. Keep the tag and the chosen member together.
2. Follow `measurement_duration` into its case. Read the format after the percent sign.
3. Compare the two lines after rebuilding.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · same magnitude, different units</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Checks: 3
Duration: 3.0 ms</pre></figure>

The count is stored in the unsigned member. The duration uses a double. The union provides overlapping storage. The surrounding structure keeps a separate tag for the choice.

### Try it yourself

To change the duration entry into a count of 7, which two initialisers should you change?

<details markdown="1">
<summary>Check your answer</summary>

Use `.kind = measurement_count` and `.value = {.count = 7U}` together. Changing the tag alone would leave the printer interpreting the stored representation as the wrong member.

</details>

## Exercise and explanation

Change the first count to six. The count line changes and the duration
line stays at 7.5 ms. To make the first record a duration instead, change
both its tag and the named member in its initialiser. The switch would
otherwise look at a member that does not describe the stored value.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
for a count measurement, display its value 3
```

**C:**

```c
unsigned value = checks.value.count;
```

**Java:**

```java
int countValue = 3;
```

**Umicom C:**

```c
int main(void) { return 3; }
```

**Python:**

```python
count_value = 3
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3 for the fixed count record. The complete example selects it by its tag.

</details>

[Previous · Group fields in a structure](group-fields-in-a-structure.md) · [Course contents](index.md) · [Next · Read and change bitfields](read-and-change-bitfields.md)
