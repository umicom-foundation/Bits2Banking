<!--
Umicom Bits2Banking
File: content/start/visitor-recovery-c/02-recover-list.md

PURPOSE:
Enter the complete source program in an editor and verify the saved filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I create average.c?

You’ll use the terminal to open a file and the editor to enter the program. Keep both windows open so you can move between them.

## 1. Open a file in Visual Studio Code

1. Open your [practice folder](00-practice.md). If it already contains `average.c`, keep that file and use an empty folder.
2. In PowerShell or Bash, type the command below and press Enter. There is a space between `code` and `average.c`.

```text
code average.c
```

![PowerShell showing the command code average.c](../../assets/screenshots/c-average-open-command.png)

If your computer cannot find `code`, open Visual Studio Code from the applications menu. Choose **File → New Text File** and then **File → Save As**. Choose the practice folder and enter `average.c`. A plain text editor such as Notepad works too. In Notepad select **All files** when saving.

![An empty average.c tab in Visual Studio Code](../../assets/screenshots/c-average-empty-editor.png)

## 2. Type the program

Look at the tab above the empty line. It should say `average.c`. Type the text below. The numbers down the left of the editor are line numbers. Leave them out.

```c
#include <stdio.h>

/* Calculate Averages */
int main(void)
{
    float a, b, c, d, average;

    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        return 1;
    }

    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

[Open the C source](../../labs/native/average/average.c) to compare it with your own file. The download includes an introductory comment. It has no effect on the calculation.

![The editor shows the header, comment, main function, variables, prompt and input statement.](../../assets/illustrations/c-average/average-editor-before.png)

*Save the whole program. This picture shows the first part of the editor.*

## 3. Save and check the file

Press **Ctrl+S** on Windows or Linux, or **Command+S** on macOS. Return to the same terminal. Use the commands for your system.

**PowerShell**

```powershell
Get-ChildItem -Name .\average.c
Get-Content .\average.c -TotalCount 1
```

**Bash**

```bash
ls average.c
cat average.c
```

![PowerShell finds average.c and reads its first line.](../../assets/illustrations/c-average/average-editor-after.png)

*The optional -TotalCount 1 shows only the first line of the saved file.*

PowerShell should show the filename followed by the first line. Bash displays the whole file. Use `Get-Content .\average.c` in PowerShell to see the rest of the file. If the file cannot be found, check the folder in the editor against `Get-Location` or `pwd` in the terminal. If you see `average.c.txt`, use **Save As** and choose the correct filename.

## Check your understanding

Does the tab alone prove the file was saved? No. Reading it back from the terminal shows what the compiler will see on disk.

**Could the first line be correct while the rest of the file is out of date?**

Yes. `-TotalCount 1` limits that check to one line. Read the whole file with `Get-Content .\average.c` or `cat ./average.c` and compare the final closing brace with the listing.

[Previous](01-recover-set.md) · [Contents](index.md) · [Next](03-recover-where.md) · [Video script 878](../../videos/scripts/meet-umicom/878-recover-list.md)

<!-- The original description is retained with the earlier lesson below.

Inspect each file independently and distinguish readability from completeness against a paper list.


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Which files can the reader open?

The three filenames might suggest which one to choose. Put those guesses aside for a minute. What can our reader establish simply by opening the files?

## 1. Give every file a turn

1. Start with `interrupted.txt`. It was written last.
2. Use a fresh candidate inside the loop. A failed read should never borrow the previous count.
3. If a file opens correctly, print the number of receipts. For a refusal, print its reason and carry on.
4. Predict how many files will open.

![The first read fails while the next two produce counts of two and three.](../../assets/illustrations/visitor-recovery/recover-list-start.png)

## 2. Save `recover-list.c`

Keep `book_file.c` and `book_file.h` plus `job_receipt.c` and `job_receipt.h` plus `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "book_file.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        puts("Usage: recover-list FILE [FILE ...]");
        return 1;
    }
    int readable = 0;
    for (int i = 1; i < argc; ++i) {
        struct Book candidate = {0};
        enum BookResult result = book_load(argv[i], &candidate);
        if (result == BOOK_OK) {
            printf("%s: %zu orders\n", argv[i], candidate.used);
            ++readable;
        } else {
            printf("%s: %s\n", argv[i], book_message(result));
        }
    }
    printf("Readable: %d\n", readable);
    return readable == 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra recover-list.c book_file.c job_receipt.c slip_field.c -o recover-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\recover-list.exe interrupted.txt early.txt checked.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra recover-list.c book_file.c job_receipt.c slip_field.c -o recover-list && ./recover-list interrupted.txt early.txt checked.txt
```

The counts are shown only for files that load. If a book you expected to open reports an error, check the exact name and folder. Leave the file alone until you have inspected it.

![Only early.txt and checked.txt can be loaded.](../../assets/illustrations/visitor-recovery/recover-list-result.png)

## 4. Read the result

The early and checked books both satisfy the format. Only one contains three receipts. This example returns success if it finds at least one readable candidate. Later we’ll set a stricter condition for restoring anything.

## 5. Try one change

Change the order of the filenames on the command line. The decision for each one should stay the same. Try an unused name on its own. There should be no readable candidate.

[Previous](01-recover-set.md) · [Next](03-recover-where.md) · [Course contents](index.md) · [Office conversation 878](../../videos/scripts/meet-umicom/878-recover-list.md)

-->
