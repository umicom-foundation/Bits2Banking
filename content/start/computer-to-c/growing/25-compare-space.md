<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/25-compare-space.md

PURPOSE:
Compare the capacity check in pseudocode, C, Java, Umicom C, Python and x86-64 Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the array take one more result?

Take a checked count and a fixed limit. Assume both are non-negative whole numbers and the candidate has a valid position that is not already in use. Print 1 if there is space in this array or 0 if the caller needs another plan. These examples only make the decision.

| Used | Places | Expected | Meaning |
| --- | --- | --- | --- |
| 3 | 4 | 1 | Write at index 3 |
| 4 | 4 | 0 | The array is full |
| 0 | 0 | 0 | There is no storage yet |

## Pseudocode

```text
Set used to 3 and places to 4
If used is less than places
    Print 1
Otherwise
    Print 0
```

## C

Save `space.c`. The comparison gives the integer 1 or 0.

```c
#include <stdio.h>

int main(void)
{
    int used = 3, places = 4;
    printf("%d\n", used < places);
    return 0;
}
```

```powershell
gcc -std=c17 -Wall -Wextra space.c -o space.exe
.\space.exe
```

```bash
gcc -std=c17 -Wall -Wextra space.c -o space
./space
```

## Java

With a JDK installed, save `Space.java`. Compile and run it with the same commands in either terminal. The conditional expression chooses which number to print.

```java
public class Space {
    public static void main(String[] args) {
        int used = 3, places = 4;
        System.out.println(used < places ? 1 : 0);
    }
}
```

```text
javac Space.java
java Space
```

## Umicom C

Use the PowerShell session from [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). Save `space.uc` and run `& $Uc run .\space.uc`.

```c
int main(void)
{
    int used = 3;
    int places = 4;
    int room = 0;
    if (used < places) {
        room = 1;
    }
    print(room);
    return 0;
}
```

## Python

Save `space.py`. Use `py -3 space.py` in PowerShell or `python3 space.py` in Bash. Converting the Boolean result to an integer gives the same printed answer.

```python
used = 3
places = 4
print(int(used < places))
```

## x86-64 Assembly on Linux

Save `room.S` with a capital S. In the System V calling convention these two integer arguments arrive in `edi` and `esi`. Clear the return register before the comparison. The signed comparison uses `setl` to put 1 in its low byte when the first integer is smaller and 0 otherwise.

```asm
.intel_syntax noprefix
.text
.globl has_room
.type has_room, @function
has_room:
    xor eax, eax
    cmp edi, esi
    setl al
    ret
.size has_room, .-has_room
.section .note.GNU-stack,"",@progbits
```

Save this C caller as `ask-room.c`. It supplies the numbers and prints the answer.

```c
#include <stdio.h>
extern int has_room(int used, int places);

int main(void)
{
    printf("%d\n", has_room(3, 4));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra ask-room.c room.S -o ask-room
./ask-room
```

## Try all three rows

Change the inputs and recompile where needed. The first result should be 1. Both equal pairs should give 0. If the second gives 1, check whether you allowed equality. The fifth result needs another place before index 4 can be used.

[Previous](24-handover-guide.md) · [Next](../../../simple-steps/check-the-growing-guide.md) · [Course contents](index.md)

[Continue with a shorter list](26-short-proof.md)

<!-- The original description is retained with the earlier lesson below.

Compare the same fixed-capacity decision in pseudocode, C, Java, Umicom C, Python and x86-64 Assembly.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can this sheet take one more record?

Take a checked count and a fixed limit. Assume both are non-negative whole numbers and the candidate has a new, valid ID. Print 1 if there is space in this array or 0 if the caller needs another plan. These examples only make the decision.

| Used | Places | Expected | Meaning |
| --- | --- | --- | --- |
| 3 | 4 | 1 | Write at index 3 |
| 4 | 4 | 0 | The sheet is full |
| 0 | 0 | 0 | There is no storage yet |

## Pseudocode

```text
Set used to 3 and places to 4
If used is less than places
    Print 1
Otherwise
    Print 0
```

## C

Save `space.c`. The comparison gives the integer 1 or 0.

```c
#include <stdio.h>

int main(void)
{
    int used = 3, places = 4;
    printf("%d\n", used < places);
    return 0;
}
```

```powershell
gcc -std=c17 -Wall -Wextra space.c -o space.exe
.\space.exe
```

```bash
gcc-14 -std=c17 -Wall -Wextra space.c -o space
./space
```

## Java

With a JDK installed, save `Space.java`. Compile and run it with the same commands in either terminal. The conditional expression chooses which number to print.

```java
public class Space {
    public static void main(String[] args) {
        int used = 3, places = 4;
        System.out.println(used < places ? 1 : 0);
    }
}
```

```text
javac Space.java
java Space
```

## Umicom C

Use the PowerShell session from [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). Save `space.uc` and run `& $Uc run .\space.uc`.

```c
int main(void)
{
    int used = 3;
    int places = 4;
    int room = 0;
    if (used < places) {
        room = 1;
    }
    print(room);
    return 0;
}
```

## Python

Save `space.py`. Use `py -3 space.py` in PowerShell or `python3 space.py` in Bash. Converting the Boolean result to an integer gives the same printed answer.

```python
used = 3
places = 4
print(int(used < places))
```

## x86-64 Assembly on Linux

Save `room.S` with a capital S. In the System V calling convention these two integer arguments arrive in `edi` and `esi`. Clear the return register before the comparison. The signed comparison uses `setl` to put 1 in its low byte when the first integer is smaller and 0 otherwise.

```asm
.intel_syntax noprefix
.text
.globl has_room
.type has_room, @function
has_room:
    xor eax, eax
    cmp edi, esi
    setl al
    ret
.size has_room, .-has_room
.section .note.GNU-stack,"",@progbits
```

Save this C caller as `ask-room.c`. It supplies the numbers and prints the answer.

```c
#include <stdio.h>
extern int has_room(int used, int places);

int main(void)
{
    printf("%d\n", has_room(3, 4));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra ask-room.c room.S -o ask-room
./ask-room
```

## Try all three rows

Change the inputs and recompile where needed. The first result should be 1. Both equal pairs should give 0. If the second gives 1, check whether you allowed equality. The fifth picture needs another place before index 4 can be used.

[Previous](24-handover-guide.md) · [Next](../../../simple-steps/check-the-growing-guide.md) · [Course contents](index.md)

[Next project · Make a shorter proof](26-short-proof.md)

-->
