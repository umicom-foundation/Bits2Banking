<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/08-find-the-sign.md

PURPOSE:
Find two words in one print message and display the corresponding C statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a print statement using two words

**Can I find the line if I forget the order?**

## 1. Choose the statement first

Open `average-before.txt`. Read the messages on lines six and eleven. Set aside the punctuation and the format code. Predict which message contains `is` and `average` before you type anything.

![Match the words in one message. 11   The average is](../../../assets/illustrations/c-workshop/score-series/prompt-words-08-trace.svg)

## 2. Read `find-message.c`

Save these supporting files in the same folder. [message-words.h](../../../labs/native/score-series/message-words.h) and [message-words.c](../../../labs/native/score-series/message-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [find-message.c](../../../labs/native/score-series/find-message.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "message-words.h"
#include "bounded.h"
#include "listing.h"
#include <string.h>

int main(void)
{
    struct message { size_t line; const char *words; };
    const struct message messages[] = {
        {6, "Enter three numbers"}, {11, "The average is"}
    };
    struct listing src;
    if (!read_listing("average-before.txt", &src)) {
        puts("Check average-before.txt");
        return 2;
    }
    char text[48];
    struct request q;
    puts("Enter two words");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !read_words(text, &q)) {
        puts("Use two different words");
        return 1;
    }
    for (size_t i = 0; i < sizeof messages / sizeof messages[0]; ++i) {
        const struct message *m = &messages[i];
        if (!contains_both(m->words, &q))
            continue;
        const char *line = line_at(&src, m->line);
        if (!line || !strstr(line, m->words)) {
            puts("Check the original listing");
            return 1;
        }
        printf("%zu:%s\n", m->line, line);
        return 0;
    }
    puts("No matching message");
    return 0;
}
```

The array stores the plain words and the line number of each message. The program checks the request, finds the first matching message and checks the corresponding line in the file. It prints the source text without running the average calculation.

### Using `bounded.c`

This reader consumes a complete line, even when it has too many characters. Check the reply before using the string.

### Using `listing.c`

Each row stores one source line. Look at line_at to see why source line 11 is stored at index 10.

## 3. Build and check the result

Choose one terminal in the folder containing `find-message.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

At the prompt type **is average** and press Enter.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find-message.c message-words.c bounded.c listing.c -o find-message.exe
.\find-message.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find-message.c message-words.c bounded.c listing.c -o find-message
./find-message
echo $?
```

**Expected result**

![Read the statement on line eleven. 11:    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/prompt-words-08-result.svg)

Look for `11:` followed by the second `printf` statement. The program displays the source line, including the format code and the backslash.

**Try it yourself.** Run the viewer again and enter `numbers three`. Check that the prompt comes from line six. For `three average` expect `No matching message`. If the file check fails, compare your blank lines with the original listing.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](07-same-photo-trap.md) · [Episode 400](../../../videos/scripts/meet-umicom/400-find-the-sign.md) · [Next](../photo-dates/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read two words in either order and select a result with the existing photo viewer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Search for two words and open a page

The envelope says `sign east`. The label in the guide reads `east sign`. You want to look up the photograph, check the caption and leave the guide as you found it.

## 1. Check the guide and choose a question

Use `signs.txt` and `revised.csv`. This exercise has its own keyboard loop. Type two complete words without a search symbol. A hash followed by a number still selects a row. Before you run it, predict the result of entering the words in reverse order.

![The label has the same words in a different order.](../../../assets/illustrations/office-video/pair-find-the-sign-desk.png)

## 2. Save `find-the-sign.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "pick-result.h"
#include "shelf-file.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Album guide = {0};
    struct Results menu = {0};
    struct Trail visits = {0};
    size_t line;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) {
        fputs("Check signs.txt\n", stderr);
        return 1;
    }
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        fputs("Check revised.csv\n", stderr);
        return 1;
    }

    puts("Two words or #row. Blank line ends.");
    int status = 0;
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            fputs("Input error\n", stderr);
            status = 1;
            break;
        }
        if (r == ROW_INVALID) {
            menu = (struct Results){0};
            puts("Check the line and search again");
            continue;
        }
        if (!input.text[0]) break;
        if (input.text[0] == '#') {
            struct PhotoMark page;
            enum Pick picked = open_choice(&desk, &menu, input.text + 1,
                                           &guide, &visits, &page);
            if (picked == PICKED) printf("Page %zu  %s\n", page.page, page.photo.title);
            else puts(pick_message(picked));
        } else {
            enum PairReply reply = match_pair(&desk, input.text, &menu);
            if (reply == PAIR_READY) print_results(&menu);
            else puts(pair_reply(reply));
        }
    }
    release_album(&guide);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-the-sign.c word-pair.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o find-the-sign.exe
.\find-the-sign.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-the-sign.c word-pair.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o find-the-sign
./find-the-sign
```

## 4. Type the request

Type `sign east`, `#1`, `east sign`, `west door` and `#1`, pressing Enter after each. End with an empty line. The example shows only the replies. Compare your terminal with this example.

```text
Two words or #row. Blank line ends.
1  east [sign]  8
Page 1  East entry
1  [east] sign  8
No matching names
Search for a name first
```

Only `#1` after a successful search opens a page. The caption comes from the guide. The name comes from the bookmarks. The final `west door` finds no rows, so the last choice cannot reuse an earlier result.

![A new question replaces the old answers.](../../../assets/illustrations/office-video/pair-find-the-sign-result.png)

## 5. Try one change

Type `inside sign` and then `#1`. Which of the two words has brackets around it? Check the caption against photo 44 in the guide. Then try `SIGN   inside` to see what changes.

[Previous](07-same-photo-trap.md) · [Next](../../../simple-steps/search-the-envelope.md) · [Course contents](index.md) · [Office conversation 400](../../../videos/scripts/meet-umicom/400-find-the-sign.md)

[Next · Read the date on the envelope](../photo-dates/01-envelope-date.md)

-->
