<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/09-part-of-caption.md

PURPOSE:
Locate a sequence of characters and print its offset in each matching name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find text anywhere in a function name

A substring is a continuous piece of text. Look for `printf` anywhere in each reference name. Count from zero to find its starting position.

## 1. Read the returned pointer

When `strstr` finds the text, it returns a pointer to the first match. Otherwise the result is null. Only subtract the starting address after the match has been found.

![Count the leading letters. First match         p r i n t f](../../../assets/illustrations/c-workshop/score-series/lookup-09-trace.svg)

## 2. Read `contains-name.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [contains-name.c](../../../labs/native/score-series/contains-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2 || !*argv[1])
        return 2;
    for (size_t i = 0; i < IO_COUNT; ++i) {
        const char *start = io_names[i];
        const char *at = strstr(start, argv[1]);
        if (at)
            printf("%s: %td\n", start, at - start);
    }
    return 0;
}
```

Both pointers refer to characters in the same string. Their difference gives the offset in characters for these single-byte names. The format `%td` prints a difference of type `ptrdiff_t`.

## 3. Build and check the result

Choose one terminal in the folder containing `contains-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra contains-name.c io-names.c -o contains-name.exe
.\contains-name.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra contains-name.c io-names.c -o contains-name
./contains-name printf
echo $?
```

![Check every offset. snprintf: 2](../../../assets/illustrations/c-workshop/score-series/lookup-09-result.svg)

Try `scanf`. Expect offsets 1, 0 and 1 for `fscanf`, `scanf` and `sscanf`. Try `strlen`. It produces no lines because the sample contains no matching name. Status 2 indicates a missing or empty argument.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](08-desk-prefix.md) · [Episode 252](../../../videos/scripts/meet-umicom/252-part-of-caption.md) · [Next](10-read-caption.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find a short sequence of letters inside any caption and keep the guide in page order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Look for letters anywhere in a title

The visitor remembers seeing Lift somewhere on the sign. Bay lift now belongs on the list. The letters we want might come after another word.

## 1. Read to the end of the caption

Write Bay lift on paper. Count from zero, including the space. Where does the letter l appear? Find the first L in Lift lobby. Which title needs a search beyond the beginning?

![The space at offset 3 puts the start of lift at offset 4.](../../../assets/illustrations/office-video/desk-part-of-caption-desk.png)

## 2. Save `part-of-caption.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "album-file.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey part;
    if (argc != 2 || !desk_key(argv[1], &part)) return 1;
    struct Album book = {0};
    size_t line;
    if (load_album("reception.csv", &book, &line) != READ_OK) return 1;
    size_t count = 0;
    for (size_t i = 0; i < book.count; ++i) {
        struct DeskKey title;
        if (!desk_key(book.items[i].title, &title)) {
            release_album(&book);
            return 1;
        }
        const char *start = strstr(title.text, part.text);
        if (start) {
            printf("Page %zu  offset %td\n", i + 1, start - title.text);
            ++count;
        }
    }
    printf("Pages %zu\n", count);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra part-of-caption.c desk-key.c album-file.c album.c csv-picture.c record.c -o part-of-caption.exe
.\part-of-caption.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra part-of-caption.c desk-key.c album-file.c album.c csv-picture.c record.c -o part-of-caption
./part-of-caption Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 2  offset 0
Page 4  offset 0
Page 5  offset 0
Page 7  offset 0
Page 9  offset 4
Pages 5
```

The function `strstr` returns a pointer to the first occurrence in a string. If it finds nothing it returns a null pointer. Only after a match can we subtract two pointers into the same array. The difference counts bytes from the start. Print that difference with `%td`. A page with two occurrences would still be listed once.

![Only the fifth matching page has a nonzero offset.](../../../assets/illustrations/office-video/desk-part-of-caption-result.png)

## 5. Try one change

Run with `ift`. Check the offsets. The first four move to 1 and the last moves to 5. The request is part of a word, which is fine for this search. Use `"ay l"` to find letters across a space.

[Previous](08-desk-prefix.md) · [Next](10-read-caption.md) · [Course contents](index.md) · [Office conversation 252](../../../videos/scripts/meet-umicom/252-part-of-caption.md)

-->
