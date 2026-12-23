<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/08-find-visitor.md

PURPOSE:
Explain step 8 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we recognise a clean finish?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

A read at the end returns no new string. An error is recorded separately.

~~~c
    }
    if (ferror(f)) ok = 0;
    if (fclose(f) != 0) ok = 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-8.svg)

**If I get no lines, has the read failed?**

An empty file can reach its end immediately. Look at the stream’s error indicator and the earlier checks. With no error and no incomplete record, zero lines can be a valid result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (ferror(f)) ok = 0;` in `text_fields.c`.
3. Trace an empty string in place of both lines.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

No lines print and the normal empty input returns zero.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 588](../../videos/scripts/meet-umicom/588-find-visitor.md)

[Previous](07-keep-list.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the requests from a file and a search name from standard input without mixing the two sources.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask the keyboard a question about a file

The file is ready. Now someone at the desk asks, “How many badges did Sara request?” The list is on disk and the question comes from the keyboard. How does our program know where to read each one?

## 1. Trace the two sources

1. Point at `load_desk`. It opens `visitors.txt`, checks each pair, copies the full desk into memory and closes the file.
2. Find `read_answer`. This time its first argument is `stdin`. At an ordinary terminal that means the keyboard.
3. Look at the loop. It compares the answer to every name in the list. It can show two requests with the same name.

![One path loads four lines from visitors.txt. A second path reads Sara from the keyboard. The lookup compares those values in memory.](../../assets/illustrations/visitor-files/find-visitor-start.png)

## 2. Save `find-visitor.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("visitors.txt", &desk)) {
        return 1;
    }
    printf("Loaded %zu requests.\n", desk.used);
    puts("Whose badge?");
    char name[32];
    if (read_answer(stdin, name, sizeof name) != COMPLETE ||
        name[strspn(name, " \t")] == '\0') {
        puts("Type a complete name.");
        return 1;
    }
    size_t found = 0;
    for (size_t i = 0; i < desk.used; ++i) {
        if (strcmp(desk.rows[i].name, name) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk.rows[i].copies);
            ++found;
        }
    }
    if (!found) {
        puts("No matching name.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra find-visitor.c desk.c request.c answer.c copies.c -o find-visitor.exe
$LASTEXITCODE
```

If the status is zero, enter `.\find-visitor.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra find-visitor.c desk.c request.c answer.c copies.c -o find-visitor && ./find-visitor
```

Check for `Loaded 2 requests.` Then type `Sara` and press Enter. Don't type a ticket number. The program works it out from the position in this list.

![After loading two requests the program asks for a name. Typing Sara returns ticket 2 and three copies.](../../assets/illustrations/visitor-files/find-visitor-result.png)

## 4. Read the result

The program handles two different problems separately. If the list is incomplete, it returns before asking a question. If a valid list has no matching name, you see `No matching name.` A search that finds nothing is still a completed search.

The match is exact. The space in `Islam Ali` matters and `Sara` differs from `sara`. The ticket is just a position in this load. It can change if someone reorders the file.

## 5. Try one change

Run again with `Islam Ali`. Expect one result with two copies. Next, try `Islam`. Expect no match. For a final check, prepare a separate list where both names read `Sara`. Change only the filename in the call to `load_desk`. After compiling again, search for `Sara`. Do both tickets appear?

[Previous](07-keep-list.md) · [Course contents](index.md) · [Office conversation 588](../../videos/scripts/meet-umicom/588-find-visitor.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace an empty string in place of both lines.
-->
