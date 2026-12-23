<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/20-save-six.md

PURPOSE:
Append a sixth result in memory and save to an unused file name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a sixth result to a new file

Use a fresh folder containing `five.csv`. Confirm that there is no `six-new.csv`. Add position 6 with a score of 72. Position 1 already has 72. May both records be present?

## 1. Separate the two checks

The position must be unique. Two scores may agree. Once the insertion succeeds, `save_results` requests a new file with the mode `wbx`. It writes the header and data, checks the close and loads the new file into another list for comparison.

![Check the two positions. Different positions can hold equal scores.](../../../assets/illustrations/c-workshop/score-series/grow-20-trace.svg)

## 2. Read `save-six.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [list-file.h](../../../labs/native/score-series/list-file.h) and [list-file.c](../../../labs/native/score-series/list-file.c)

Input for this exercise · [five.csv](../../../labs/native/score-series/five.csv)

Save [save-six.c](../../../labs/native/score-series/save-six.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "list-file.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    int status = load_results("five.csv", &list);
    if (status)
        return status;
    if (insert(&list, list.count, (struct result){6, 72}) != ADDED)
        status = 1;
    else
        status = save_results("six-new.csv", &list);
    if (!status)
        printf("Checked %zu rows\n", list.count);
    release(&list);
    return status;
}
```

The writer sends a carriage return and line feed after each row. The reader accepts LF or CRLF. Our check compares the stored numbers in their order. It does not require the two files to have identical line endings.

## 3. Build and check the result

Choose one terminal in the folder containing `save-six.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra save-six.c score-pair.c result-list.c bounded.c list-file.c -o save-six.exe
.\save-six.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra save-six.c score-pair.c result-list.c bounded.c list-file.c -o save-six
./save-six
echo $?
```

![Inspect the saved file. 6,72](../../../assets/illustrations/c-workshop/score-series/grow-20-result.svg)

Open both files after the first run. Check for the extra row `6,72` in the new one. On a library that supports exclusive creation, a second run with that name already present should return 2. Keep the existing file and use another fresh folder for a repeat.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](19-keep-open.md) · [Episode 220](../../../videos/scripts/meet-umicom/220-save-six.md) · [Next](21-proof-values.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Add a sixth picture and write a new CSV file using the existing quoted-field writer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Write a separate proof with six records

The new caption is `Desk, left`. A comma also separates the number from the caption. The file needs a way to show which comma belongs to the words.

## 1. Read the title before the file

Start in a fresh practice folder. The output name `desk-proof.csv` must be unused. Use a C17 runtime supporting exclusive creation. On paper, put double quotes around the complete caption. Notice that the first comma is outside the quotes.

![Number 24 is separate from the title Desk, left.](../../../assets/illustrations/office-video/album-save-six-desk.png)

## 2. Save `save-six.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    if (load_album("five-views.csv", &book, &line) != READ_OK) return 1;
    struct Picture desk = {24, "Desk, left"};
    if (insert_photo(&book, book.count, desk) != ADDED) {
        release_album(&book);
        return 1;
    }
    enum AlbumWrite reply = write_album("desk-proof.csv", &book);
    if (reply == WROTE_COPY) printf("Wrote %zu pictures\n", book.count);
    else if (reply == NO_COPY) puts("Cannot create a new copy");
    else puts("Incomplete copy");
    release_album(&book);
    return reply != WROTE_COPY;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-six.c album-file.c album.c csv-picture.c record.c -o save-six.exe
.\save-six.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-six.c album-file.c album.c csv-picture.c record.c -o save-six
./save-six
```

## 4. Check the result

Compare your terminal with this example.

```text
Wrote 6 pictures
```

Open the new file in a plain-text editor. Its last row should read `24,"Desk, left"`. The first comma separates the fields. The second is inside the quoted caption. The writer checks each row and the close. Set aside any incomplete output and use a fresh name for the next attempt.

![The writer produces six rows with Desk, left quoted in the last one.](../../../assets/illustrations/office-video/album-save-six-result.png)

## 5. Try one change

Repeat the command with the same output still present. Expect `Cannot create a new copy`. Keep that first file. Reuse the program from [episode 218](18-read-five.md) to open it. The final title should be `Desk, left`.

[Previous](19-keep-open.md) · [Next](21-proof-values.md) · [Course contents](index.md) · [Office conversation 220](../../../videos/scripts/meet-umicom/220-save-six.md)

-->
