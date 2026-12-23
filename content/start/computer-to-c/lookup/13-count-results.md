<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/13-count-results.md

PURPOSE:
Compare a half-open range in pseudocode, C, Java, Umicom C, Python and x86-64 Assembly.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count the elements between two search boundaries

Look at the first five entries of our I/O table. Select the entries starting at index 1 and stop before index 4.

```text
Index    0       1        2       3       4
Name     fgets   fprintf  fscanf  printf  puts
```

Write down the three names you selected. The code below computes the count when both boundaries refer to the same array and the end is at least the start. Choose one language to try first.

## Pseudocode

```text
Set first to 1
Set stop to 4
Print stop minus first
```

## C

Save `count.c`. In PowerShell use `gcc -std=c17 -Wall -Wextra count.c -o count.exe` and then `.\count.exe`. In Bash use `gcc -std=c17 -Wall -Wextra count.c -o count` and then `./count`.

```c
#include <stdio.h>

int main(void)
{
    size_t first = 1, stop = 4;
    printf("%zu\n", stop - first);
    return 0;
}
```

## Java

With a JDK installed, save `Count.java`. In either terminal use `javac Count.java` and then `java Count`.

```java
public class Count {
    public static void main(String[] args) {
        int first = 1, stop = 4;
        System.out.println(stop - first);
    }
}
```

## Umicom C

From [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) use the PowerShell session with `$Uc` set. Save `count.uc`. Run `& $Uc run .\count.uc`.

```c
int main(void)
{
    int first = 1;
    int stop = 4;
    int matches = stop - first;
    print(matches);
    return 0;
}
```

## Python

Save `count.py`. In PowerShell use `py -3 count.py`. In Bash use `python3 count.py`.

```python
first = 1
stop = 4
print(stop - first)
```

## x86-64 Assembly

On x86-64 Linux save `range-count.S`. The return value of `main` is the count in this small example. We ask Bash to print the exit status immediately afterwards. This method can show only small counts. A nonzero status here is intentional. Run each line separately in an interactive shell with automatic exit on error off.

```asm
.text
.globl main
main:
    movl $4, %eax
    subl $1, %eax
    ret
.section .note.GNU-stack,"",@progbits
```

```bash
gcc range-count.S -o range-count
./range-count
echo "$?"
```

## Check your answer

Each result should read 3. In Assembly `subl` subtracts the first operand from the second one. Now move the first mark to 4 as well. The result should be 0. Adding one to the difference would wrongly count an element when both marks meet.

[Previous](12-reception-search.md) · [Compare three searches](../../../simple-steps/take-two-calls.md) · [Course contents](index.md)

[Next project · Compare the two editions](14-compare-editions.md)

<!-- The original description is retained with the earlier lesson below.

Compare the same half-open page count in pseudocode, C, Java, Umicom C, Python and x86-64 Assembly.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many slips are between two marks?

The first matching slip is at position 1. The next different heading begins at position 4. Write down the included positions before you calculate. They are 1, 2 and 3. The examples here assume both positions were checked against the same array and the end is at least the start.

## Pseudocode

```text
Set first to 1
Set stop to 4
Print stop minus first
```

## C

Save `count.c`. In PowerShell use `gcc -std=c17 -Wall -Wextra count.c -o count.exe` and then `.\count.exe`. In Bash use `gcc-14 -std=c17 -Wall -Wextra count.c -o count` and then `./count`.

```c
#include <stdio.h>

int main(void)
{
    size_t first = 1, stop = 4;
    printf("%zu\n", stop - first);
    return 0;
}
```

## Java

With a JDK installed, save `Count.java`. In either terminal use `javac Count.java` and then `java Count`.

```java
public class Count {
    public static void main(String[] args) {
        int first = 1, stop = 4;
        System.out.println(stop - first);
    }
}
```

## Umicom C

From [the Umicom C workshop](../../../lessons/03-native-code/developing-with-umicom-c/index.md) use the PowerShell session with `$Uc` set. Save `count.uc`. Run `& $Uc run .\count.uc`.

```c
int main(void)
{
    int first = 1;
    int stop = 4;
    int matches = stop - first;
    print(matches);
    return 0;
}
```

## Python

Save `count.py`. In PowerShell use `py -3 count.py`. In Bash use `python3 count.py`.

```python
first = 1
stop = 4
print(stop - first)
```

## x86-64 Assembly

On x86-64 Linux save `range-count.S`. The return value of `main` is the count in this small example. We ask Bash to print the exit status immediately afterwards. This method can show only small counts. A nonzero status here is intentional. Run each line separately in an interactive shell with automatic exit on error off.

```asm
.text
.globl main
main:
    movl $4, %eax
    subl $1, %eax
    ret
.section .note.GNU-stack,"",@progbits
```

```bash
gcc-14 range-count.S -o range-count
./range-count
echo "$?"
```

## Check your answer

Each result should read 3. In Assembly `subl` subtracts the first operand from the second one. Now move the first mark to 4 as well. The result should be 0. Adding one to the difference would wrongly count a photograph when both marks meet.

[Previous](12-reception-search.md) · [Take two calls](../../../simple-steps/take-two-calls.md) · [Course contents](index.md)

[Next project · Compare the two editions](14-compare-editions.md)

-->
