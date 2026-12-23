<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/09-read-the-guide.md

PURPOSE:
Read the course extract as a file and print its first complete entry.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load four entries from the outline file

**How can I check that the program read the file I opened?**

## 1. Find the filename

Open `loop-outline.txt` beside the program. Compare the first entry with the printed example. Find the call that names the file. Follow the variable called `list` to the two print statements.

![Read the saved extract. 41. The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-09-trace.svg)

## 2. Read `open-outline.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt)

Save [open-outline.c](../../../labs/native/score-series/open-outline.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    printf("Rows %zu\n", list.count);
    printf("First %d. %s\n", list.rows[0].number, list.rows[0].title);
    return 0;
}
```

The loader opens the file and reads a complete line at a time. It checks each number and title and appends the pair to a temporary list. After a successful close, that list becomes the one the caller can use.

### How `topic-file.c` works

Read the file into a temporary list. Replace the previous list only when every line and the final close have succeeded.

<details markdown="1">
<summary>Read topic-file.h</summary>

```c
#ifndef BTB_TOPIC_FILE_H
#define BTB_TOPIC_FILE_H
#include "topic-list.h"
/* Return 0 on success, 1 for invalid content and 2 for a file error. */
int load_topics(const char *path, struct topics *out, size_t *bad);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-file.c</summary>

```c
#include "topic-file.h"
#include "topic-text.h"
#include "bounded.h"
#include <stdio.h>

int load_topics(const char *path, struct topics *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct topics draft = {0};
    int status = 0;
    /* Reserve three digits, a full stop, one space and the title with its zero. */
    char line[5 + TITLE_SPACE];
    for (;;) {
        enum line_state state = read_line(in, line, sizeof line);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct topic item;
        if (state != LINE_OK || !topic_row(line, &item) || !append_topic(&draft, item)) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
    }
    if (fclose(in))
        return 2;
    if (status || !draft.count)
        return status ? status : 1;
    *out = draft;
    return 0;
}
```

</details>

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

## 3. Build and check the result

Choose one terminal in the folder containing `open-outline.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o open-outline.exe
.\open-outline.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-outline.c topic-list.c topic-text.c topic-file.c bounded.c -o open-outline
./open-outline
echo $?
```

**Expected result**

![Check the first result. First 41. The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-09-result.svg)

The first entry should be 41 and the count should be four. If no output appears, check the status and the location of the input file.

**Try it yourself.** Exchange the first two lines in a separate copy. Change the filename in the call and compile again. The count should remain four but the first entry should now be lesson 42.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](08-album-caption.md) · [Episode 469](../../../videos/scripts/meet-umicom/469-read-the-guide.md) · [Next](10-number-request.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a checked CSV file and find one photograph in the completed album.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the caption guide from a file

Islam already has ten pictures in `revised.csv`. CSV means comma-separated values. Each of these picture lines begins with a number followed by a comma and a caption. The first line names the columns.

## 1. Locate the heading

Open [the guide file](00-files.md#revisedcsv) as plain text. The heading is `id,title`. Start counting photographs underneath the heading. Photo 44 is on the fifth picture line, which is the sixth line in the file.

![The CSV heading uses line 1. Line 6 is picture 5, number 44.](../../../assets/illustrations/office-video/match-read-the-guide-desk.png)

## 2. Save `read-the-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    printf("Photos %zu\n", guide.count);
    const struct Picture *photo = album_find(&guide, 44);
    if (photo) printf("%d  %s\n", photo->id, photo->title);
    else puts("No picture");
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-guide.c album-file.c album.c csv-picture.c record.c -o read-the-guide.exe
.\read-the-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-guide.c album-file.c album.c csv-picture.c record.c -o read-the-guide
./read-the-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Photos 10
44  Lift lobby
```

`load_album` checks the heading and the picture rows. It makes the completed album available only after a successful read and close. It also rejects duplicate photo numbers. The heading does not become a photograph.

![The second 44 appears on line 4 and prevents loading the guide.](../../../assets/illustrations/office-video/match-read-the-guide-result.png)

## 5. Try one change

Save a separate file named `repeated-photo.csv` using the supplied example. Change the filename in `load_album` and compile again. Expect `Line 4  Repeated number`. Go back to `revised.csv` afterwards.

[Previous](08-album-caption.md) · [Next](10-number-request.md) · [Course contents](index.md) · [Office conversation 469](../../../videos/scripts/meet-umicom/469-read-the-guide.md)

-->
