<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/23-approved-wording.md

PURPOSE:
Compare a common beginning with a complete course title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a complete title instead of its beginning

**Does The while count as the full lesson title?**

## 1. Mark the end of each string

Write `The while` above `The while Loop`. Draw a vertical line after the last e in each copy of while. Look at the first position immediately to the right of that line.

![Mark the end of the prefix. Full    The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-23-trace.svg)

## 2. Read `exact-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [exact-topic.c](../../../labs/native/score-series/exact-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct topic *t = by_number(&outline, 41);
    if (!t)
        return 1;
    const char *part = "The while";
    printf("Prefix %d\n", strncmp(t->title, part, strlen(part)) == 0);
    printf("Full title %d\n", strcmp(t->title, part) == 0);
    return 0;
}
```

The length of the shorter string limits the first comparison. It stops before the remaining space and word. The full comparison continues until it finds a difference. Here the shorter string ends where the full title still has a space.

## 3. Build and check the result

Choose one terminal in the folder containing `exact-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra exact-topic.c topic-list.c -o exact-topic.exe
.\exact-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra exact-topic.c topic-list.c -o exact-topic
./exact-topic
echo $?
```

**Expected result**

![Compare two questions. Full title 0](../../../assets/illustrations/c-workshop/score-series/outline-key-23-result.svg)

The first nine bytes agree. The shorter string ends before the space and the final word.

**Try it yourself.** Replace the short text with `The while Loop` and repeat both comparisons. Then change just the capital L to a lowercase letter. Check why both comparisons now notice the change when the strings have the same length.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](22-check-the-backs.md) · [Episode 483](../../../videos/scripts/meet-umicom/483-approved-wording.md) · [Next](24-meeting-labels.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an absent photo from an exact wording difference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the complete caption with approved wording

The lift and the lobby outside it have separate photographs. A search for the word Lift can find both. Before printing a label, compare every character with the approved caption for that number.

## 1. Predict three replies

Find photos 30 and 44 in `revised.csv`. Look for 99 as well. Underline the part of Lift lobby that would be missed if you stopped after the first four letters.

![Photo 30 is Lift and photo 44 is Lift lobby.](../../../assets/illustrations/office-video/match-approved-wording-desk.png)

## 2. Save `approved-wording.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>
#include <string.h>

static void compare(const struct Album *book, int id, const char *approved)
{
    const struct Picture *p = album_find(book, id);
    if (!p)
        printf("%d  No picture\n", id);
    else if (strcmp(p->title, approved) == 0)
        printf("%d  Agreed\n", id);
    else
        printf("%d  Guide [%s]  Note [%s]\n", id, p->title, approved);
}

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    compare(&book, 30, "Lift");
    compare(&book, 44, "Lift");
    compare(&book, 99, "Lift");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra approved-wording.c album-file.c album.c csv-picture.c record.c -o approved-wording.exe
.\approved-wording.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra approved-wording.c album-file.c album.c csv-picture.c record.c -o approved-wording
./approved-wording
```

## 4. Check the result

Compare your terminal with this example.

```text
30  Agreed
44  Guide [Lift lobby]  Note [Lift]
99  No picture
```

`strcmp` returns zero when both strings have the same contents. A space, a change of case or extra letters makes them different. The brackets make the ends visible. If the pointer is null the program reports the missing picture before attempting a comparison.

![Photo 30 agrees, 44 has a longer title and 99 has no entry.](../../../assets/illustrations/office-video/match-approved-wording-result.png)

## 5. Try one change

Try `"Lift lobby"` for 44. Try `"lift"` for 30. The first comparison should now show the difference and the second should agree. Why would the operator `==` on two character pointers answer a different question?

[Previous](22-check-the-backs.md) · [Next](24-meeting-labels.md) · [Course contents](index.md) · [Office conversation 483](../../../videos/scripts/meet-umicom/483-approved-wording.md)

-->
