<!--
Umicom Bits2Banking
File: content/start/visitor-files-c/07-keep-list.md

PURPOSE:
Explain step 7 of Read a line of text from a file using text_fields.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why measure after trimming?

**Read a line of text from a file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The replacement zero excludes the newline from the string length.

~~~c
        *end = '\0';
        printf("[%s] %zu\n", text, strlen(text));
    }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_fields/step-7.svg)

**Does the length include the square brackets on screen?**

Those brackets come from the format string. Measure the text between them. The newline has already been replaced with a zero, and the length calculation stops before that zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("[%s] %zu\n", text, strlen(text));` in `text_fields.c`.
3. Count the printable bytes inside each pair of brackets.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The lengths are 3 and 4.

[Original output for comparison](../../assets/illustrations/c-workshop/text_fields/output.svg) · [Video script 587](../../videos/scripts/meet-umicom/587-keep-list.md)

[Previous](06-choose-list.md) · [Next · How do we recognise a clean finish?](08-find-visitor.md)

<!-- The original description is retained with the earlier lesson below.

Check an entire file in separate storage before replacing a working list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the current list if a replacement fails

The afternoon desk has one visitor waiting. Sara brings a replacement list. Row one is fine. Row two ends in `3x`. If we start replacing names as we read, we'll lose part of the list we were using.

## 1. Find the only place the desk changes

1. Save [the two desk files](00-practice.md#deskh) and open `desk.c`.
2. Follow the first request into `draft.rows[0]`. The original desk hasn't changed.
3. Look at `ready`. It becomes true only at a clean end after at least one request.
4. Find `*desk = draft;`. It comes after the file has closed successfully.

This exercise sets a rule for an empty replacement. We'll keep the original desk so that an empty file cannot clear it by accident.

![The original request is Adam and 1. The draft includes Islam Ali and an invalid quantity for Sara. The original survives.](../../assets/illustrations/visitor-files/keep-list-start.png)

## 2. Save `keep-list.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "desk.h"

int main(void)
{
    struct Desk current = {.rows = {{"Adam", 1}}, .used = 1};
    int accepted = load_desk("morning list.txt", &current);
    puts(accepted ? "Replaced the list." : "Kept the original list.");
    for (size_t i = 0; i < current.used; ++i) {
        printf("%zu. %s / %d\n", i + 1, current.rows[i].name,
               current.rows[i].copies);
    }
    return accepted ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra keep-list.c desk.c request.c answer.c copies.c -o keep-list.exe
$LASTEXITCODE
```

If the status is zero, enter `.\keep-list.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra keep-list.c desk.c request.c answer.c copies.c -o keep-list && ./keep-list
```

Run with the original `morning list.txt`. Read all three lines. The program returns one because the replacement failed.

![Line 4 is refused. Adam with one copy remains on the original list.](../../assets/illustrations/visitor-files/keep-list-result.png)

## 4. Read the result

The initialiser sets up Adam's request and a count of one. If the replacement fails, the loop uses that original count and the original row. A valid replacement changes the count and rows together.

The desk lives in memory. Loading a list here makes no changes to either text file.

## 5. Try one change

In the call to `load_desk`, change the filename to `visitors.txt` and recompile. Expect Islam Ali and Sara. Adam should be absent because this is a replacement. Then change the filename to `empty list.txt` from the setup page. The program should keep Adam.

[Previous](06-choose-list.md) · [Next](08-find-visitor.md) · [Course contents](index.md) · [Office conversation 587](../../videos/scripts/meet-umicom/587-keep-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the printable bytes inside each pair of brackets.
-->
