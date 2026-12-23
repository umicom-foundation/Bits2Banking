<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/01-open-list.md

PURPOSE:
Explain step 1 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where is the sample saved?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The temporary stream remains available through its pointer until closed.

~~~c
{
    FILE *f = tmpfile();
    if (!f) return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-1.svg)

**What filename should I look for afterwards?**

The library opens a temporary file for reading and writing. We work through the stream returned by the call. Check it succeeded first. Closing this stream removes the temporary file.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `FILE *f = tmpfile();` in `text_fields.c`.
3. Identify the pointer used for each operation.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

All operations on the file use f.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 581](../../videos/scripts/meet-umicom/581-open-list.md)

[Set up the program](00-practice.md) · [Next · What separates two lines?](02-number-list.md)

<!-- The original description is retained with the earlier lesson below.

Open a local text file for reading and handle an unsuccessful open before using the stream.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the list without changing it

Sara has saved her visitor list. You can see it in the editor. How can you tell whether your C program can open the same file?

## 1. Find the file from the terminal

1. [Create the practice list](00-practice.md) if you haven't already. Save it before continuing.
2. In PowerShell, type `Get-Location` and then `Get-Item .\visitors.txt`. In Bash type `pwd` and `ls -l visitors.txt`.
3. Check the spelling and the folder. If you see `visitors.txt.txt`, the editor has added an extra extension.

The program will ask the operating system for access to a file called `visitors.txt` in the folder where you run the program.

![The editor has a file called visitors.txt. The terminal must be in the folder containing that file.](../../assets/illustrations/visitor-files/open-list-start.png)

## 2. Save `open-list.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (list == NULL) {
        perror("visitors.txt");
        return 1;
    }
    puts("Opened visitors.txt for reading.");
    if (fclose(list) != 0) {
        perror("Closing visitors.txt");
        return 1;
    }
    puts("Closed the list.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra open-list.c -o open-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\open-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra open-list.c -o open-list && ./open-list
```

Run from the folder that contains `visitors.txt`. You don't need to type any names into this program.

![The program reports that visitors.txt opened for reading and that it closed the list.](../../assets/illustrations/visitor-files/open-list-result.png)

## 4. Read the result

`fopen` returns a pointer to a stream, the connection C uses to read from the file. The letter `r` means read. If the open fails, there is no stream to read. `perror` prints our label and the system's explanation.

The program closes the stream once. A successful open tells us nothing yet about the names or quantities inside. Keep the mode as `"r"`. Opening an existing file in mode `"w"` can erase its contents.

## 5. Try one change

In the C listing only, change `visitors.txt` in both `fopen` and `perror` to a filename you know is absent. Compile again. Read the message that follows that filename. The wording varies between systems. Change the two names back when you finish.

[Previous](00-practice.md) · [Next](02-number-list.md) · [Course contents](index.md) · [Office conversation 581](../../videos/scripts/meet-umicom/581-open-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Identify the pointer used for each operation.
-->
