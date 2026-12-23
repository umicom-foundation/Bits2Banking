<!--
Umicom Bits2Banking
File: content/start/visitor-command-c/06-desk-many.md

PURPOSE:
Explain step 6 of Inspect command-line arguments using show_arguments.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What do the square brackets reveal?

**Inspect command-line arguments** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

Literal brackets mark each argument boundary. A leading or trailing space is easier to see.

~~~c
        const char *s = argv[i];
        printf("%d [%s] %zu bytes\n", i, s, strlen(s));
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_arguments/step-6.svg)

**How can I tell whether that space was kept?**

Look between the opening bracket and the first visible letter. The brackets come from the format. Any gap inside them is part of the argument and contributes to its byte count.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("%d [%s] %zu bytes\n", i, s, strlen(s));` in `show_arguments.c`.
3. Pass ' HI!' with one leading space between the quotes.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The space appears immediately after the opening bracket. The length is four.

[Original output for comparison](../../assets/illustrations/c-workshop/show_arguments/output.svg) · [Video script 786](../../videos/scripts/meet-umicom/786-desk-many.md)

[Previous](05-desk-lines.md) · [Next · Is the final zero included?](07-desk-predict.md)

<!-- The original description is retained with the earlier lesson below.

Keep going after a rejected file and report one status for the group.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every file in the command

Islam wants to check the morning list, a shorter file and the later list. The second file is incomplete. Should that prevent her from hearing about the third?

## 1. Give each name a turn

1. Write `register.txt`, `short.txt` and `later.txt` in that order. Number them 1, 2 and 3.
2. Predict which file will be refused. Leave a space beside each name for the report.
3. Save `desk_report.c` and `desk_report.h` from [the practice page](00-practice.md). The helper prints one result and returns a report. The loop can inspect that report without reading the printed words.

![The running count starts at zero, becomes one after short.txt and remains one after later.txt.](../../assets/illustrations/visitor-command/desk-many-start.png)

## 2. Save `desk-many.c`

Keep `desk_report.c` and `desk_report.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "desk_report.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        fputs("Usage: desk-many FILE ...\n", stderr);
        return EXIT_FAILURE;
    }
    int refused = 0;
    for (int i = 1; i < argc; ++i) {
        struct Report r = report_file(stdout, argv[i]);
        if (r.status != REGISTER_OK) {
            ++refused;
        }
    }
    printf("Files: %d  Refused: %d\n", argc - 1, refused);
    return refused ? EXIT_FAILURE : EXIT_SUCCESS;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra desk-many.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-many.exe
$LASTEXITCODE
```

If the status is zero, enter `.\desk-many.exe register.txt short.txt later.txt`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra desk-many.c desk_report.c register_file.c reference.c request.c copies.c answer.c -o desk-many && ./desk-many register.txt short.txt later.txt
```

The dots in the usage message mean you can supply more names. Leave them out of the command. Watch for the line about `later.txt` after the warning about line 9.

![The second file is incomplete. The last file is still checked. One of three files was refused.](../../assets/illustrations/visitor-command/desk-many-result.png)

## 4. Read the result

The program gives all three reports to `stdout` to keep them in the order you asked for. The counter rises only when a file fails the check. The program returns a failure status when any file was refused.

The helper describes the result of reading a file. These exercises assume a working terminal. They do not check whether a redirected report was saved successfully.

## 5. Try one change

Run it again with just `register.txt later.txt`. Read the new summary and then the exit status. Both files should be accepted. If the total still says three, check the command you just entered.

[Previous](05-desk-lines.md) · [Next](07-desk-predict.md) · [Course contents](index.md) · [Office conversation 786](../../videos/scripts/meet-umicom/786-desk-many.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Pass ' HI!' with one leading space between the quotes.
-->
