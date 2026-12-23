<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/02-desk-show.md

PURPOSE:
Check the argument count before reading a filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I pass a filename that contains a space?

Command-line arguments in C · Lesson 2 of 8

Suppose the name of a file includes a space. The shell usually treats a space as the end of one word and the beginning of another. Put the complete filename inside double quotes to keep the space in the name.

You can practise this step without creating a file. The program displays the name it receives. It never opens the file.

## 1. Save filename.c

Use the [practice folder](00-practice.md). Copy the complete listing into a new plain text file and save it as `filename.c`.

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one filename.\n", stderr);
        return 1;
    }
    printf("Filename: %s\n", argv[1]);
    return 0;
}
```

[Open filename.c](../../labs/native/arguments/filename.c)

## 2. Compile and run

Choose your terminal. Enter the first line and wait for the prompt. If the compiler reports an error, correct it before running the second line.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic .\filename.c -o .\filename.exe
.\filename.exe "three scores.txt"
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic filename.c -o filename
./filename "three scores.txt"
```

**Expected output**

```text
Filename: three scores.txt
```

![PowerShell shows .\filename.exe "three scores.txt" and the output Filename: three scores.txt.](../../assets/illustrations/c-arguments/filename-first.png)

*The shell passes one filename. The program has not opened a file.*

## 3. Follow the program

1. Find the check for `argc != 2`. The program needs one entry for its own name and one for the filename.
2. Notice the order. The program checks the count before using `argv[1]`.
3. Read the output. The space inside the filename survived. The quotation marks were instructions to the shell.

## 4. Change the input

Leave the space in place and take out the quotation marks.

**PowerShell**

```powershell
.\filename.exe three scores.txt
```

**Bash**

```bash
./filename three scores.txt
```

```text
Supply one filename.
```

![PowerShell shows .\filename.exe three scores.txt and the output Supply one filename.](../../assets/illustrations/c-arguments/filename-second.png)

*Without quotes, two words arrive as two separate arguments.*

The shell now passes `three` and `scores.txt` separately. The error goes to `stderr`, the stream used for diagnostics. A return value of one reports failure to the shell. To see it immediately after running the command, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

**Will creating the file make the unquoted command work?**

The check on `argc` comes first. With two separate words after the program name, this invocation takes the error branch. This example only displays the supplied name. It never opens the file.

[Previous](01-desk-begin.md) · [Contents](index.md) · [Video script 870](../../videos/scripts/meet-umicom/870-desk-show.md) · [Next · Why is 72 a string here?](03-desk-number.md)

<!-- The original description is retained with the earlier lesson below.

Open a named book and list its entries in their original order.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Which orders are in this file?

The filename looks right. What do you expect to see inside it? Look at the two orders from the first exercise. Both carry the same name.

## 1. Read the listing

1. Add `desk_files.c` and `desk_files.h` to the six files from the first example. Keep them together.
2. Follow `desk_open` in the supporting file. If opening fails, it prints the reason and returns zero.
3. When the read succeeds, `desk_list` prints the count. It then visits each entry in order.
4. Beside each name write down the number on its left and the quantity on its right.

![The list call follows a check that the named file opened and loaded successfully.](../../assets/illustrations/visitor-snapshot/desk-show-start.png)

## 2. Save `desk-show.c`

Keep `desk_files.c` and `desk_files.h` plus `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk_files.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Usage: desk-show FILE");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[1], &desk)) {
        return 1;
    }
    desk_list(&desk);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-show.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-show.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-show.exe "Day one.txt"`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-show.c desk_files.c book_file.c job_receipt.c slip_field.c -o desk-show && ./desk-show "Day one.txt"
```

Read the whole row. If you see the usage hint, look at the quotes. If the file cannot be opened, compare the name and current location with the first exercise.

![Order 51 asks for one badge. Order 72 asks for three. Both names are Sam Lee.](../../assets/illustrations/visitor-snapshot/desk-show-result.png)

## 4. Read the result

We can choose a different book without changing the source. The program prints a list only after the whole file has been accepted. The numbers distinguish the two orders even though the same person placed them.

## 5. Try one change

Try a filename that does not exist in this folder. You should see an explanation and no list of orders. Check that nothing new appeared in the folder. Then open the original again.

[Previous](01-desk-begin.md) · [Next](03-desk-number.md) · [Course contents](index.md) · [Office conversation 870](../../videos/scripts/meet-umicom/870-desk-show.md)

-->
