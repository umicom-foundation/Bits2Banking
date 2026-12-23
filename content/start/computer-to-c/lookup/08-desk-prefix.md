<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/08-desk-prefix.md

PURPOSE:
Use the length of the requested prefix in a bounded comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find names that begin with the same letters

Use a prefix, the opening part of a word. Type `s` first. Then type `sn`. Work out which names remain after the extra letter.

## 1. Compare the requested length

In `matches`, the prefix branch calls `strncmp`. For `sn` the length is two. The comparison succeeds if the first two characters match, regardless of the following letters.

![Narrow the prefix. sn              snprintf](../../../assets/illustrations/c-workshop/score-series/lookup-08-trace.svg)

## 2. Read `starts-with.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [starts-with.c](../../../labs/native/score-series/starts-with.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2 || !*argv[1])
        return 2;
    size_t found = show_names(argv[1], PREFIX);
    printf("Matches: %zu\n", found);
    return 0;
}
```

The request length determines how many characters matter. A length of zero would make a zero-length comparison equal for every name. This program rejects the empty argument before searching.

## 3. Build and check the result

Choose one terminal in the folder containing `starts-with.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra starts-with.c io-names.c -o starts-with.exe
.\starts-with.exe sn
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra starts-with.c io-names.c -o starts-with
./starts-with sn
echo $?
```

![Check two letters. snprintf](../../../assets/illustrations/c-workshop/score-series/lookup-08-result.svg)

Try `s` and expect four names. Try `sn` and expect only `snprintf`. Try `SN`. This program uses the text directly, so the uppercase spelling gives zero matches. Compare that with the earlier lowercase-key program.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](07-desk-repeats.md) · [Episode 251](../../../videos/scripts/meet-umicom/251-desk-prefix.md) · [Next](09-part-of-caption.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Start at the lower bound and include every consecutive title with a matching prefix.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find titles that begin with a word

A visitor remembers the sign started with Lift but cannot recall the rest. An exact search would miss Lift lobby. We can compare the first few letters instead.

## 1. Underline the beginning of each name

Underline only the first four letters of Lift, Lift lobby and Bay lift. Which two begin with the letters you need? This opening part of the title is called a prefix.

![Lift and Lift lobby begin with Lift. Bay lift starts with Bay.](../../../assets/illustrations/office-video/desk-desk-prefix-desk.png)

## 2. Save `desk-prefix.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey key;
    if (argc != 2 || !desk_key(argv[1], &key)) return 1;
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    size_t n = guide.book.count;
    size_t length = strlen(key.text);
    size_t first = caption_range(guide.list, n, key.text).first;
    size_t i = first;
    while (i < n &&
           strncmp(guide.list[i].picture.title, key.text, length) == 0) {
        size_t page = guide.list[i].page;
        printf("%zu  %s\n", page, guide.book.items[page - 1].title);
        ++i;
    }
    printf("Starts with %s  %zu\n", key.text, i - first);
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-prefix.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-prefix.exe
.\desk-prefix.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-prefix.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-prefix
./desk-prefix Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
2  Lift
4  Lift
5  lift
7  Lift lobby
Starts with lift  4
```

The start position from `caption_range` still helps when there is no whole title with the requested spelling. The program compares at most `length` bytes using `strncmp`. In this sorted key list, titles with the same beginning are together. Stop at the first different beginning or the end of the list.

![The prefix Lift l leaves only page seven.](../../../assets/illustrations/office-video/desk-desk-prefix-result.png)

## 5. Try one change

Run again with `"Lift l"`. The quotes keep the space in the argument. No full title equals this request. The first position still leads to Lift lobby on page 7. Try `Y` as well. The list ends before any heading starting with y.

[Previous](07-desk-repeats.md) · [Next](09-part-of-caption.md) · [Course contents](index.md) · [Office conversation 251](../../../videos/scripts/meet-umicom/251-desk-prefix.md)

-->
