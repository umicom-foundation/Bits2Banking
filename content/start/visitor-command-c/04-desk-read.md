<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/04-desk-read.md

PURPOSE:
Explain step 4 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why stop before argc?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The entry at argc is a null pointer. It does not point to a string for strlen.

~~~c
    printf("Arguments: %d\n", argc - 1);
    for (int i = 1; i < argc; ++i) {
        const char *s = argv[i];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-4.svg)

**What would I find at the position equal to the count?**

C supplies a null pointer there. It marks the end of the pointer array. It doesn’t point to a string that you can pass to the string conversion.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `for (int i = 1; i < argc; ++i) {` in `show_arguments.c`.
3. Restore the initial index. Write the legal indices for the original command.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Slots 0, 1 and 2 hold strings. The loop prints slots 1 and 2.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 784](../../videos/scripts/meet-umicom/784-desk-read.md)

[Previous](03-desk-usage.md) · [Next · What happens to spaces inside quotes?](05-desk-lines.md)

<!-- The original description is retained with the earlier lesson below.

Read one register by path and distinguish a missing name from a file that cannot be opened.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the file named in the command

In the last exercise even `invented.txt` was accepted as a name. Let's try to read the contents this time.

## 1. Check where you are

1. In the [practice folder](00-practice.md) save `register.txt` and `later.txt`.
2. Run `Get-Location` and `Get-ChildItem -Name` in PowerShell or `pwd` and `ls` in Bash.
3. Find both names. A name such as `register.txt` is a relative path. The program looks for it in its working folder.
4. Count the groups of three lines in `register.txt`. We expect three requests.

![The command supplies register.txt. The reader checks the file and reports three requests.](../../assets/illustrations/visitor-command/desk-read-start.png)

## 2. Save `desk-read.c`

Keep `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Usage: desk-read FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report report = load_register(argv[1], &list);
    if (report.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(report.status));
        return EXIT_FAILURE;
    }
    printf("%s: %zu requests\n", argv[1], list.used);
    return EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-read.c register_file.c reference.c request.c copies.c answer.c -o desk-read.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-read.exe register.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-read.c register_file.c reference.c request.c copies.c answer.c -o desk-read && ./desk-read register.txt
```

Now replace `register.txt` in the run command with `later.txt`. Leave the C file alone. Then try the name `not-here.txt` if there is no such file in the practice folder.

![The first file holds three requests. The second command points to an absent file.](../../assets/illustrations/visitor-command/desk-read-result.png)

## 4. Read the result

`load_register` takes a file name. This time we pass the string that came from the terminal. The program uses `list.used` only when the reader accepts the file.

If you see `Usage`, check the number of arguments. If you see `Could not open the file`, the name reached the reader. Check whether the file really exists under that name in this folder.

## 5. Try one change

Use **Save As** to make a separate practice copy of `register.txt` called `Morning desk.txt`. Use an unused name. Give the program the quoted name. You should see the complete name and the same count of three.

[Previous](03-desk-usage.md) · [Next](05-desk-lines.md) · [Course contents](index.md) · [Office conversation 784](../../videos/scripts/meet-umicom/784-desk-read.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the initial index. Write the legal indices for the original command.
-->
