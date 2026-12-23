<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/09-whole-number.md

PURPOSE:
Reject trailing characters and numbers outside a thirteen-line listing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete decimal line number

The original program has 13 lines. Decide which requests consist entirely of decimal digits and which of those identify a real line.

## 1. Check each digit

Start with zero. Reading 1 gives one. Reading 0 after it gives ten. A following x makes the whole request invalid. Leading zeros are accepted. Spaces, signs and letters are refused.

![Trace a rejected request. Third byte                    reject](../../../assets/illustrations/c-workshop/score-series/mark-09-trace.svg)

## 2. Read `parse-line-number.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Save [parse-line-number.c](../../../labs/native/score-series/parse-line-number.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    const char *text[] = {"10", "10x", "0", "13", "14"};
    for (size_t i = 0; i < 5; ++i) {
        size_t n;
        printf("%s accepted: %d\n", text[i], line_number(text[i], 13, &n));
    }
    return 0;
}
```

Before forming `n * 10 + digit`, the helper checks that the digit fits the limit and that the current value fits the remaining range. This prevents a long request from exceeding the limit during conversion. Only a complete, positive result is assigned.

### How `line-choice.c` works

Read each digit and check the limit before multiplying by ten. Keep a proposed sequence separate until every line has been accepted.

#### line-choice.h

```c
#ifndef BTB_LINE_CHOICE_H
#define BTB_LINE_CHOICE_H
#include <stddef.h>

enum { CHOICES = 8 };
struct choices { size_t line[CHOICES], count; };

int line_number(const char *s, size_t limit, size_t *out);
int read_choices(const char *path, size_t limit, struct choices *out,
                 size_t *bad);
#endif
```

#### line-choice.c

```c
#include "line-choice.h"
#include "bounded.h"

int line_number(const char *s, size_t limit, size_t *out)
{
    size_t n = 0;
    if (!*s)
        return 0;
    for (; *s; ++s) {
        if (*s < '0' || *s > '9')
            return 0;
        size_t digit = (size_t)(*s - '0');
        if (digit > limit || n > (limit - digit) / 10)
            return 0;
        n = n * 10 + digit;
    }
    if (!n)
        return 0;
    *out = n;
    return 1;
}

/* Return 0 for a complete sequence, 1 for invalid input and 2 for
   stream errors. An offending row number is one-based. */
int read_choices(const char *path, size_t limit, struct choices *out,
                 size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct choices draft = {0};
    char text[32];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        if (state != LINE_OK || draft.count == CHOICES ||
            !line_number(text, limit, &draft.line[draft.count])) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
        ++draft.count;
    }
    if (fclose(in))
        return 2;
    if (!status && !draft.count)
        status = 1;
    if (!status)
        *out = draft;
    return status;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `parse-line-number.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra parse-line-number.c bounded.c line-choice.c -o parse-line-number.exe
.\parse-line-number.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra parse-line-number.c bounded.c line-choice.c -o parse-line-number
./parse-line-number
echo $?
```

![Compare valid and invalid requests. 10x accepted: 0](../../../assets/illustrations/c-workshop/score-series/mark-09-result.svg)

Try the strings `"010"`, `"+10"` and `"10 "` in place of the first three requests. Expect 1, 0 and 0. If the last string succeeds, check that the loop inspected the final space.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](08-which-guide.md) · [Episode 281](../../../videos/scripts/meet-umicom/281-whole-number.md) · [Next](10-ask-for-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept only complete photograph numbers and avoid changing a saved value after a typing mistake.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the whole number on a bookmark

The number on a new enquiry ends in a letter. Looking up just the first two digits would return a perfectly good photograph for a question the reader never asked.

## 1. Agree on the number format

For this collection a picture number has one, two or three digits. It starts at 1 and ends at 999. No spaces, signs or leading zeroes appear on the printed label. Study [the number reader](00-files.md#mark-numberc) and decide which requests below fit.

![The letter after 17 prevents the program from accepting the whole label.](../../../assets/illustrations/office-video/bookmark-whole-number-desk.png)

## 2. Save `whole-number.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "mark-number.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"17", "17B", "017", "0", "999", "1000"};
    int saved = 30;
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        int ok = mark_number(requests[i], &saved);
        printf("%s  %s  saved %d\n", requests[i],
               ok ? "Accepted" : "Check", saved);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra whole-number.c mark-number.c -o whole-number.exe
.\whole-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra whole-number.c mark-number.c -o whole-number
./whole-number
```

## 4. Check the result

Compare your terminal with this example.

```text
17  Accepted  saved 17
17B  Check  saved 17
017  Check  saved 17
0  Check  saved 17
999  Accepted  saved 999
1000  Check  saved 999
```

In `mark_number` each new digit shifts the previous value one decimal place to the left. For 17 the running value goes from zero to one to seventeen. The function waits for the entire string before writing through `out`. A valid number can still be absent from a particular guide.

![A rejected label leaves the previously saved number unchanged.](../../../assets/illustrations/office-video/bookmark-whole-number-result.png)

## 5. Try one change

Replace 17B with 42B. If the program reports Check, what number should still be saved? It should remain 17. No search should use that old value as an answer to the new request.

[Previous](08-which-guide.md) · [Next](10-ask-for-photo.md) · [Course contents](index.md) · [Office conversation 281](../../../videos/scripts/meet-umicom/281-whole-number.md)

-->
