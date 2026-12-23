<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/08-album-caption.md

PURPOSE:
Read one line from the C outline without splitting its title at spaces.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a numbered title with spaces

**How do I keep the entire title after the number?**

## 1. Locate the first full stop

Write `50. The switch Statement`. Mark the first full stop and the space that follows it. The characters before the mark give the number. Starting two places after the mark, read everything to the end of the line.

![Mark the separator. Digits    50](../../../assets/illustrations/c-workshop/score-series/outline-key-08-trace.svg)

## 2. Read `single-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c)

Save [single-topic.c](../../../labs/native/score-series/single-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    struct topic item;
    if (!topic_row("50. The switch Statement", &item))
        return 1;
    printf("Number %d\nTitle  %s\n", item.number, item.title);
    return 0;
}
```

The parser copies the digits to a short string and validates the number. It checks that the title is present and fits in the array. The final copy includes the terminating zero. Spaces inside the title are preserved.

### How `topic-text.c` works

First check the decimal digits. Then check the separator and the space available for the title, including its terminating zero.

<details markdown="1">
<summary>Read topic-text.h</summary>

```c
#ifndef BTB_TOPIC_TEXT_H
#define BTB_TOPIC_TEXT_H
#include "topic-list.h"

int topic_number(const char *text, int *out);
int topic_row(const char *line, struct topic *out);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-text.c</summary>

```c
#include "topic-text.h"
#include <string.h>

int topic_number(const char *text, int *out)
{
    size_t n = strlen(text);
    if (!n || n > 3 || text[0] == '0')
        return 0;
    int number = 0;
    for (size_t i = 0; i < n; ++i) {
        if (text[i] < '0' || text[i] > '9')
            return 0;
        number = number * 10 + (text[i] - '0');
    }
    if (number > 120)
        return 0;
    *out = number;
    return 1;
}

int topic_row(const char *line, struct topic *out)
{
    const char *sep = strchr(line, '.');
    if (!sep || sep - line > 3 || sep[1] != ' ')
        return 0;
    char digits[4] = {0};
    memcpy(digits, line, (size_t)(sep - line));
    struct topic entry = {0};
    if (!topic_number(digits, &entry.number))
        return 0;
    const char *title = sep + 2;
    size_t length = strlen(title);
    if (!length || length >= TITLE_SPACE || *title == ' ' || title[length - 1] == ' ')
        return 0;
    memcpy(entry.title, title, length + 1);
    *out = entry;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `single-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra single-topic.c topic-list.c topic-text.c -o single-topic.exe
.\single-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra single-topic.c topic-list.c topic-text.c -o single-topic
./single-topic
echo $?
```

**Expected result**

![Inspect the parsed members. Title  The switch Statement](../../../assets/illustrations/c-workshop/score-series/outline-key-08-result.svg)

The title contains all three words. The full stop and the first space belong to the separator.

**Try it yourself.** Try `43. Nested loops`. Check both fields. Now omit the space after the full stop. The program should return one without printing an entry. Which condition rejects the new spelling?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](07-borrow-a-card.md) · [Episode 468](../../../videos/scripts/meet-umicom/468-album-caption.md) · [Next](09-read-the-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the course album functions to add two pictures and look one up.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the caption in the existing photo album

The earlier photo guide already has a record called `struct Picture`. It uses `id` for the photo number and `title` for the caption. Use the existing search when you work with this guide.

## 1. Match the names on the cards

Save `album.c`, `album.h` and `record.h` from the [file guide](00-files.md). Open `album.h`. The album keeps the number of pictures in `count`. Adding at position `book.count` puts a picture at the end.

![Card number corresponds to id and caption corresponds to title.](../../../assets/illustrations/office-video/match-album-caption-desk.png)

## 2. Save `album-caption.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Picture a = {8, "East entry"};
    struct Picture b = {44, "Lift lobby"};
    if (insert_photo(&book, book.count, a) != ADDED ||
        insert_photo(&book, book.count, b) != ADDED) {
        release_album(&book);
        return 1;
    }

    const struct Picture *found = album_find(&book, 44);
    if (found) printf("Photo %d  %s\n", found->id, found->title);
    else puts("No picture");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra album-caption.c album.c -o album-caption.exe
.\album-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra album-caption.c album.c -o album-caption
./album-caption
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44  Lift lobby
```

`insert_photo` refuses repeated numbers. `album_find` can therefore stop at the first matching number in a correctly built album. Read the result before changing or releasing the album. An insertion can move the storage that holds its cards.

![Find 44 provides the title Lift lobby while the album owns the record.](../../../assets/illustrations/office-video/match-album-caption-result.png)

## 5. Try one change

Change the second number to 8. A duplicate should make the program take the first return path. Add `puts("Could not add both photos");` immediately before `return 1;` to see where it stops. Restore 44 when you finish.

[Previous](07-borrow-a-card.md) · [Next](09-read-the-guide.md) · [Course contents](index.md) · [Office conversation 468](../../../videos/scripts/meet-umicom/468-album-caption.md)

-->
