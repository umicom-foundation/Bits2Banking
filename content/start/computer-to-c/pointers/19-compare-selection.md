<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/19-compare-selection.md

PURPOSE:
Compare copying and updating a score with a pointer, a shared object or an explicit selection.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a copy of 72 and change the score to 73

Copy the value 72 into an independent variable, then change the selected integer to 73. Expect 72 and 73 on separate lines. Choose one implementation. The C and Assembly examples use addresses. The other versions show how to obtain the same visible result.

## Pseudocode

```text
Store 72 in the score
Copy the current number into original
Select the score
Change the selected number to 73
Print original
Print the score
```

## C

Save as `change-score.c`. The selection holds the address of an integer.

```c
#include <stdio.h>

int main(void)
{
    int score = 72;
    int original = score;
    int *selected = &score;
    *selected = 73;
    printf("%d\n%d\n", original, score);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra change-score.c -o edit.exe
.\edit.exe
```

**Ubuntu Bash**

```bash
gcc -std=c17 -Wall -Wextra change-score.c -o edit
./edit
```

## Java

Save as `Edit.java`. A one-element array gives both names a shared object. The integer in `original` is a copy of the value at index zero. Run `javac Edit.java` followed by `java Edit` with a JDK installed.

```java
public class Edit {
    public static void main(String[] args) {
        int[] score = {72};
        int original = score[0];
        int[] selected = score;
        selected[0] = 73;
        System.out.println(original);
        System.out.println(score[0]);
    }
}
```

## Umicom C

In the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) save `edit.uc`. We'll use an integer flag to represent the choice to edit this score. This version models the decision. It doesn't use an address. Run `& $Uc run .\edit.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int score = 72;
    int original = score;
    int selected = 1;
    if (selected == 1) {
        score = 73;
    }
    print(original);
    print(score);
    return 0;
}
```

## Python

Save as `edit.py`. The two names refer to the same list. Assigning to its element changes what you see through both names. Run `py -3 edit.py` in PowerShell or `python3 edit.py` in Bash.

```python
score = [72]
original = score[0]
selected = score
selected[0] = 73
print(original)
print(score[0])
```

## Assembly on x86-64 Linux

Save as `edit-score.S`. On this system the caller passes the address as the first argument in `rdi`. The brackets mean to access memory there. This C caller uses a four-byte `int`.

```asm
.intel_syntax noprefix
.text
.globl edit_score
.type edit_score, @function
edit_score:
    mov DWORD PTR [rdi], 73
    ret
.size edit_score, .-edit_score
.section .note.GNU-stack,"",@progbits
```

Save this caller as `show-change-score.c`.

```c
#include <stdio.h>

void edit_score(int *selected);

int main(void)
{
    int score = 72;
    int original = score;
    edit_score(&score);
    printf("%d\n%d\n", original, score);
    return 0;
}
```

```bash
gcc -std=c17 -Wall -Wextra show-change-score.c edit-score.S -o show-edit
./show-edit
```

## Check the order

When was the original saved? Move the line that copies the number below the edit in your chosen version. Both lines should now read 73. If you get 72 and 73 again, check that you rebuilt the correct file.

[Compare an integer copy with a pointer](04-copy-or-share.md) · [Compare a search](20-compare-search.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare shared updates and independent copies in five languages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep 2 and show 3 in five languages

A proofreader needs the old number and the current number. Keep a copy of the original 2, change the selected bay to 3 and display both numbers on separate lines. Use any one version first. Compare the line that makes the change.

## Pseudocode

```text
Store 2 in the bay
Copy the current number into original
Select the bay
Change the selected number to 3
Print original
Print the bay
```

## C

Save as `edit.c`. The selection holds the address of an integer.

```c
#include <stdio.h>

int main(void)
{
    int bay = 2;
    int original = bay;
    int *selected = &bay;
    *selected = 3;
    printf("%d\n%d\n", original, bay);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra edit.c -o edit.exe
.\edit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra edit.c -o edit
./edit
```

## Java

Save as `Edit.java`. A one-element array gives both names a shared object. The integer in `original` is a copy of the value at index zero. Run `javac Edit.java` followed by `java Edit` with a JDK installed.

```java
public class Edit {
    public static void main(String[] args) {
        int[] bay = {2};
        int original = bay[0];
        int[] selected = bay;
        selected[0] = 3;
        System.out.println(original);
        System.out.println(bay[0]);
    }
}
```

## Umicom C

In the [Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) save `edit.uc`. We'll use an integer flag to represent the choice to edit this bay. This version models the decision. It doesn't use an address. Run `& $Uc run .\edit.uc` in the workshop PowerShell session.

```c
int main(void)
{
    int bay = 2;
    int original = bay;
    int selected = 1;
    if (selected == 1) {
        bay = 3;
    }
    print(original);
    print(bay);
    return 0;
}
```

## Python

Save as `edit.py`. The two names refer to the same list. Assigning to its element changes what you see through both names. Run `py -3 edit.py` in PowerShell or `python3 edit.py` in Bash.

```python
bay = [2]
original = bay[0]
selected = bay
selected[0] = 3
print(original)
print(bay[0])
```

## Assembly on x86-64 Linux

Save as `edit-bay.S`. On this system the caller passes the address as the first argument in `rdi`. The brackets mean to access memory there. This C caller uses a four-byte `int`.

```asm
.intel_syntax noprefix
.text
.globl edit_bay
.type edit_bay, @function
edit_bay:
    mov DWORD PTR [rdi], 3
    ret
.size edit_bay, .-edit_bay
.section .note.GNU-stack,"",@progbits
```

Save this caller as `show-edit.c`.

```c
#include <stdio.h>

void edit_bay(int *selected);

int main(void)
{
    int bay = 2;
    int original = bay;
    edit_bay(&bay);
    printf("%d\n%d\n", original, bay);
    return 0;
}
```

```bash
gcc-14 -std=c17 -Wall -Wextra show-edit.c edit-bay.S -o show-edit
./show-edit
```

## Check the order

When was the original saved? Move the line that copies the number below the edit in your chosen version. Both lines should now read 3. If you get 2 and 3 again, check that you rebuilt the correct file.

[Two pointers to one number](04-copy-or-share.md) · [Compare a search](20-compare-search.md) · [Course contents](index.md)

-->
