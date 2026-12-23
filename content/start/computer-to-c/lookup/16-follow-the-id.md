<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/16-follow-the-id.md

PURPOSE:
Find the same keyword at different indexes in two standard editions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up the same keyword in two editions

Find `int` in each table. Its spelling stayed the same, but seven more entries now occur before it in this ordering.

## 1. Count from zero

The function `word_index` visits each name until `strcmp` gives zero. It returns the array length when the search ends without a match.

![Read the local order. C11     if 25    inline 26    int 27    long 28](../../../assets/illustrations/c-workshop/score-series/lookup-16-trace.svg)

## 2. Read `locate-int.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c)

Save [locate-int.c](../../../labs/native/score-series/locate-int.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "c-words.h"
#include <stdio.h>

int main(void)
{
    size_t a = word_index(c99, WORDS_99, "int");
    size_t b = word_index(c11, WORDS_11, "int");
    if (a == WORDS_99 || b == WORDS_11)
        return 1;
    printf("C99[%zu] = %s\n", a, c99[a]);
    printf("C11[%zu] = %s\n", b, c11[b]);
    return 0;
}
```

The program checks each result against the length of the corresponding table before using it. The numbers 20 and 27 describe positions in our arrays. They carry no special meaning in C.

## 3. Build and check the result

Choose one terminal in the folder containing `locate-int.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra locate-int.c c-words.c -o locate-int.exe
.\locate-int.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra locate-int.c c-words.c -o locate-int
./locate-int
echo $?
```

![Follow the word. C11\[27\] = int](../../../assets/illustrations/c-workshop/score-series/lookup-16-result.svg)

Replace both search terms with `_Bool`. Expect indexes 0 and 3. Try `_Atomic` in both calls. The program returns 1 without printing either line because the first lookup fails.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](15-count-editions.md) · [Episode 257](../../../videos/scripts/meet-umicom/257-follow-the-id.md) · [Next](17-order-the-ids.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Look across a complete guide by picture ID when a caption search no longer finds it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a photograph after its caption changes

Picture 17 is missing from the revised list of lifts. It might still be in the guide under a longer name. Look for the picture number before deciding what happened.

## 1. Follow the number across both files

Open the two data files. Look down the first column until you find 17. Read across each row and write down the caption exactly. The comma separates the ID from the heading.

![Photograph 17 appears on page four and then page three under a longer caption.](../../../assets/illustrations/office-video/edition-follow-the-id-desk.png)

## 2. Save `follow-the-id.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "album-file.h"
#include <stdio.h>

static int locate(const char *path, int id)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead result = load_album(path, &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 0;
    }
    const struct Picture *photo = album_find(&book, id);
    if (photo) printf("%s  %d  %s\n", path, id, photo->title);
    else printf("%s  %d  absent\n", path, id);
    release_album(&book);
    return 1;
}

int main(void)
{
    int id = 17;
    int first = locate("reception.csv", id);
    int second = locate("revised.csv", id);
    return !(first && second);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra follow-the-id.c album-file.c album.c csv-picture.c record.c -o follow-the-id.exe
.\follow-the-id.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra follow-the-id.c album-file.c album.c csv-picture.c record.c -o follow-the-id
./follow-the-id
```

## 4. Check the result

Compare your terminal with this example.

```text
reception.csv  17  Lift
revised.csv  17  North lift
```

The photograph still exists. The new title includes a direction, so a whole-title search for Lift no longer returns it. The program reads the title while the album is alive. It releases each edition before opening the next. The return value from `locate` tells the caller whether it could read the file. An absent photograph is a valid answer.

![Picture 17 was retitled. Picture 68 is new in the second edition.](../../../assets/illustrations/office-video/edition-follow-the-id-result.png)

## 5. Try one change

Look up 68 instead. The original file should report absent. The new one should say Lift. Now use 42. The caption is unchanged even though its page moved.

[Previous](15-count-editions.md) · [Next](17-order-the-ids.md) · [Course contents](index.md) · [Office conversation 257](../../../videos/scripts/meet-umicom/257-follow-the-id.md)

-->
