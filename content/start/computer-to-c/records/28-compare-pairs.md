<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/28-compare-pairs.md

PURPOSE:
Compare the decision used in the score file exercise in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the record lengths rule out identical text?

Compare the five ASCII bytes of `1: 72` with the six bytes of `1: 100`. The inputs exclude line endings. A result of 1 means the lengths alone prove the text differs. A result of zero means you need to compare the actual bytes.

Try one version first. The Assembly example requires x86-64 Linux.

## Pseudocode

```text
Use earlier, later with 5, 6
If the lengths differ, return 1
Otherwise return 0
Display the answer
```

## C

Save `compare_length_check.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int score_length_check(int earlier, int later)
{
    int result = 0;
    if (earlier != later) {
        result = 1;
    }
    return result;
}

int main(void)
{
    printf("%d\n", score_length_check(5, 6));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_length_check.c -o compare_length_check.exe
.\compare_length_check.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra compare_length_check.c -o compare_length_check
./compare_length_check
```

## Java

With a JDK installed, save `ScoreLengthCheck.java`. Run `javac ScoreLengthCheck.java` and then `java ScoreLengthCheck` in either terminal.

```java
public class ScoreLengthCheck {
    static int decide(int earlier, int later) {
        int result = 0;
        if (earlier != later) {
            result = 1;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(5, 6));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_length_check.uc` and run `& $Uc run .\compare_length_check.uc`. The inputs are local variables here.

```c
int main(void)
{
    int earlier = 5;
    int later = 6;
    int result = 0;
    if (earlier != later) {
        result = 1;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_length_check.py` and run `py -3 compare_length_check.py` in PowerShell or `python3 compare_length_check.py` in Bash.

```python
def decide(earlier, later):
    result = 0
    if earlier != later:
        result = 1
    return result

print(decide(5, 6))
```

## Assembly on x86-64 Linux

Save `compare_length_check.S`. The integer inputs arrive in `edi` and `esi`, in that order. The answer goes back in `eax`. An equal pair jumps to the end with zero still in the return register.

```asm
.intel_syntax noprefix
.text
.globl score_length_check
.type score_length_check, @function
score_length_check:
    xor eax, eax
    cmp edi, esi
    je .Ldone
    mov eax, 1
.Ldone:
    ret
.size score_length_check, .-score_length_check
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_length_check.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int score_length_check(int earlier, int later);

int main(void)
{
    printf("%d\n", score_length_check(5, 6));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra call_length_check.c compare_length_check.S -o call_length_check
./call_length_check
```

## Check your answer

Expect 1. Try 5 and 5 for `1: 72` and `1: 73`. Equal lengths cannot establish equal text. Conversely, 72 and 072 have different lengths and the same decimal value. [Check the actual scores](22-diff.md).

[Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Classify a pair of matching picture IDs and two different title lengths.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the lengths rule out a match?

Both records refer to picture 5. Its old caption is `Bay 2` and the proposed title is `East door`. Use their lengths, five and nine bytes. Return 1 if the lengths prove a change. Return 0 if you still have to read the text.

Read the steps on paper first. Choose a language you already have installed. You can follow the C lessons without installing the others.

## Pseudocode

```text
Use earlier, later with 5, 9
If the lengths differ, return 1
Otherwise return 0
Display the answer
```

## C

Save `compare_length_check.c` in your [practice folder](index.md).

```c
#include <stdio.h>

static int picture_length_check(int earlier, int later)
{
    int result = 0;
    if (earlier != later) {
        result = 1;
    }
    return result;
}

int main(void)
{
    printf("%d\n", picture_length_check(5, 9));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare_length_check.c -o compare_length_check.exe
.\compare_length_check.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare_length_check.c -o compare_length_check
./compare_length_check
```

## Java

With a JDK installed, save `PictureLengthCheck.java`. Run `javac PictureLengthCheck.java` and then `java PictureLengthCheck` in either terminal.

```java
public class PictureLengthCheck {
    static int decide(int earlier, int later) {
        int result = 0;
        if (earlier != later) {
            result = 1;
        }
        return result;
    }

    public static void main(String[] args) {
        System.out.println(decide(5, 9));
    }
}
```

## Umicom C

Use the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) PowerShell session. Save `compare_length_check.uc` and run `& $Uc run .\compare_length_check.uc`. The inputs are local variables here.

```c
int main(void)
{
    int earlier = 5;
    int later = 9;
    int result = 0;
    if (earlier != later) {
        result = 1;
    }
    print(result);
    return 0;
}
```

## Python

Save `compare_length_check.py` and run `py -3 compare_length_check.py` in PowerShell or `python3 compare_length_check.py` in Bash.

```python
def decide(earlier, later):
    result = 0
    if earlier != later:
        result = 1
    return result

print(decide(5, 9))
```

## Assembly on x86-64 Linux

Save `compare_length_check.S`. The integer inputs arrive in `edi` and `esi`, in that order. The answer goes back in `eax`. An equal pair jumps to the end with zero still in the return register.

```asm
.intel_syntax noprefix
.text
.globl picture_length_check
.type picture_length_check, @function
picture_length_check:
    xor eax, eax
    cmp edi, esi
    je .Ldone
    mov eax, 1
.Ldone:
    ret
.size picture_length_check, .-picture_length_check
.section .note.GNU-stack,"",@progbits
```

Save the C caller as `call_length_check.c`. It supplies the same values and prints the result.

```c
#include <stdio.h>

extern int picture_length_check(int earlier, int later);

int main(void)
{
    printf("%d\n", picture_length_check(5, 9));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra call_length_check.c compare_length_check.S -o call_length_check
./call_length_check
```

## Check your answer

Expect 1. Now try `5, 5`. The answer 0 means that `Bay 2` and `Bay 3` need a closer look. Equal length alone cannot prove equality. [Compare the full titles](22-diff.md).

[Course contents](index.md)

-->
