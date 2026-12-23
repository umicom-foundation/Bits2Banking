<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/21-decisions.md

PURPOSE:
Compare the position and earlier score checks in five languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the decision to accept an edit

In [the check before assignment](08-conflict.md), the requested position and earlier score must still match. Use position 3. Set `matching` to 1 if the earlier and current scores agree, or 0 if they differ. Start with one language and predict all three outcomes before changing the inputs.

## Predict three results

| Requested | Current | Scores agree | Allow the edit |
| --- | --- | --- | --- |
| 3 | 3 | 1 | 1 |
| 3 | 3 | 0 | 0 |
| 3 | 1 | 1 | 0 |

## Pseudocode

```text
Start with a refusal (0)
If the two numbers agree and matching equals 1
    Allow the edit (1)
Print the decision
```

## C

Save `allow.c`. The double equals sign compares two values. Both comparisons must succeed.

```c
#include <stdio.h>

int main(void)
{
    int requested = 3;
    int current = 3;
    int matching = 1;
    int result = 0;
    if (requested == current && matching == 1) {
        result = 1;
    }
    printf("%d\n", result);
    return 0;
}
```

```powershell
gcc -std=c17 -Wall -Wextra allow.c -o allow.exe
.\allow.exe
```

```bash
gcc -std=c17 -Wall -Wextra allow.c -o allow
./allow
```

## Java

Use a JDK with `javac`. Save `Allow.java`. Run `javac Allow.java` and then `java Allow` in PowerShell or Bash.

```java
public class Allow {
    public static void main(String[] args) {
        int requested = 3;
        int current = 3;
        int matching = 1;
        int result = 0;
        if (requested == current && matching == 1) {
            result = 1;
        }
        System.out.println(result);
    }
}
```

## Umicom C

Use the PowerShell session from [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). Save `allow.uc`. Run `& $Uc run .\allow.uc`. The nested checks let you follow the two decisions separately.

```c
int main(void)
{
    int requested = 3;
    int current = 3;
    int matching = 1;
    int result = 0;
    if (requested == current) {
        if (matching == 1) {
            result = 1;
        }
    }
    print(result);
    return 0;
}
```

## Python

Save `allow.py`. Run `py -3 allow.py` in PowerShell or `python3 allow.py` in Bash. Here the word `and` joins the comparisons.

```python
requested = 3
current = 3
matching = 1
result = 0
if requested == current and matching == 1:
    result = 1
print(result)
```

## x86-64 Assembly on Linux

Use the System V calling convention. The C caller supplies the numbers in `edi` and `esi` and the flag in `edx`. The result starts at zero in `eax`. Either unequal comparison jumps to the return. Save `allow.S` with a capital S.

```asm
.intel_syntax noprefix
.text
.globl allow_edit
.type allow_edit, @function
allow_edit:
    xor eax, eax
    cmp edi, esi
    jne .Ldone
    cmp edx, 1
    jne .Ldone
    mov eax, 1
.Ldone:
    ret
.size allow_edit, .-allow_edit
.section .note.GNU-stack,"",@progbits
```

Save the following caller as `ask.c`. The three numbers in the call are the columns in the table.

```c
#include <stdio.h>
extern int allow_edit(int requested, int current, int matching);

int main(void)
{
    printf("%d\n", allow_edit(3, 3, 1));
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra ask.c allow.S -o ask
./ask
```

## Try the other rows

Change just `matching` to zero. Run again, recompiling when needed. The number is right but the score has changed. Now put `matching` back to one and change the current number to one. You should see zero again. If you see one, check whether you changed both numbers instead of just the current one.

[Previous · Check the written file](20-editor.md) · [Next · Compare three versions](22-two-editors.md) · [Practice guide](../../../simple-steps/review-a-caption.md)

<!-- The original description is retained with the earlier lesson below.

Compare the edit decision for an unchanged or stale proof in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the decision to accept an edit

Take the question from [the stale proof](08-conflict.md). We asked to edit picture 12. We have found a row with number 12. Is it still the one we reviewed?

First compare the original and current titles. Give `matching` the value 1 if they agree and 0 if they differ. These programs start after that comparison. They decide whether the row passes both checks. They do not change a file.

## Predict three results

| Requested | Current | Titles agree | Allow the edit |
| --- | --- | --- | --- |
| 12 | 12 | 1 | 1 |
| 12 | 12 | 0 | 0 |
| 12 | 5 | 1 | 0 |

## Pseudocode

```text
Start with a refusal (0)
If the two numbers agree and matching equals 1
    Allow the edit (1)
Print the decision
```

## C

Save `allow.c`. The double equals sign compares two values. Both comparisons must succeed.

```c
#include <stdio.h>

int main(void)
{
    int requested = 12;
    int current = 12;
    int matching = 1;
    int result = 0;
    if (requested == current && matching == 1) {
        result = 1;
    }
    printf("%d\n", result);
    return 0;
}
```

```powershell
gcc -std=c17 -Wall -Wextra allow.c -o allow.exe
.\allow.exe
```

```bash
gcc-14 -std=c17 -Wall -Wextra allow.c -o allow
./allow
```

## Java

Use a JDK with `javac`. Save `Allow.java`. Run `javac Allow.java` and then `java Allow` in PowerShell or Bash.

```java
public class Allow {
    public static void main(String[] args) {
        int requested = 12;
        int current = 12;
        int matching = 1;
        int result = 0;
        if (requested == current && matching == 1) {
            result = 1;
        }
        System.out.println(result);
    }
}
```

## Umicom C

Use the PowerShell session from [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md). Save `allow.uc`. Run `& $Uc run .\allow.uc`. The nested checks let you follow the two decisions separately.

```c
int main(void)
{
    int requested = 12;
    int current = 12;
    int matching = 1;
    int result = 0;
    if (requested == current) {
        if (matching == 1) {
            result = 1;
        }
    }
    print(result);
    return 0;
}
```

## Python

Save `allow.py`. Run `py -3 allow.py` in PowerShell or `python3 allow.py` in Bash. Here the word `and` joins the comparisons.

```python
requested = 12
current = 12
matching = 1
result = 0
if requested == current and matching == 1:
    result = 1
print(result)
```

## x86-64 Assembly on Linux

Use the System V calling convention. The C caller supplies the numbers in `edi` and `esi` and the flag in `edx`. The result starts at zero in `eax`. Either unequal comparison jumps to the return. Save `allow.S` with a capital S.

```asm
.intel_syntax noprefix
.text
.globl allow_edit
.type allow_edit, @function
allow_edit:
    xor eax, eax
    cmp edi, esi
    jne .Ldone
    cmp edx, 1
    jne .Ldone
    mov eax, 1
.Ldone:
    ret
.size allow_edit, .-allow_edit
.section .note.GNU-stack,"",@progbits
```

Save the following caller as `ask.c`. The three numbers in the call are the columns in the table.

```c
#include <stdio.h>
extern int allow_edit(int requested, int current, int matching);

int main(void)
{
    printf("%d\n", allow_edit(12, 12, 1));
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra ask.c allow.S -o ask
./ask
```

## Try the other rows

Change just `matching` to zero. Run again, recompiling when needed. The number is right but the title has changed. Now put `matching` back to one and change the current number to five. You should see zero again. If you see one, check whether you changed both numbers instead of just the current one.

[Course contents](index.md) · [Print desk walkthrough](../../../simple-steps/review-a-caption.md)

[Use three copies to find out what changed](22-two-editors.md)

-->
