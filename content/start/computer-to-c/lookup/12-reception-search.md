<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/12-reception-search.md

PURPOSE:
Compare exact, prefix and substring results for the same search term.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare three ways to look up a name

Use `print` as the search term in all three modes. Write down what you expect before running the program. The list and the term stay the same.

## 1. Read the three choices

The values `EXACT`, `PREFIX` and `PART` are consecutive in the enumeration. The loop visits each one. The same key and function list go to `show_names` each time.

![Compare the rules. Part       fprintf   printf   snprintf   sprintf](../../../assets/illustrations/c-workshop/score-series/lookup-12-trace.svg)

## 2. Read `search-io.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [search-io.c](../../../labs/native/score-series/search-io.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    const char *labels[] = {"Exact", "Prefix", "Part"};
    char key[NAME_SIZE];
    if (argc != 2 || !fold_name(argv[1], key, sizeof key))
        return 2;
    for (enum mode how = EXACT; how <= PART; ++how) {
        printf("%s\n", labels[how]);
        size_t count = show_names(key, how);
        printf("Count: %zu\n", count);
    }
    return 0;
}
```

No listed name equals `print`. Only `printf` starts with it. Four names contain it. The program prints a heading, the matching names and a count for each mode.

## 3. Build and check the result

Choose one terminal in the folder containing `search-io.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra search-io.c io-names.c -o search-io.exe
.\search-io.exe print
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra search-io.c io-names.c -o search-io
./search-io print
echo $?
```

![Read the counts in order. Part        Count: 4](../../../assets/illustrations/c-workshop/score-series/lookup-12-result.svg)

Try `SCAN`. After conversion to lowercase, expect 0 exact matches, 1 prefix match and 3 substring matches. If a count differs, check which comparison runs in that branch of `matches`.

[Practice guide](../../../simple-steps/take-two-calls.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](11-try-another.md) · [Episode 255](../../../videos/scripts/meet-umicom/255-reception-search.md) · [Next](13-count-results.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep one checked index open while reading a sequence of complete caption requests.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build a search desk for the visitor guide

You have the printed guide beside the phone. One visitor asks for Lift. A second asks for East entry. A third asks for Arch. You want all the answers from the same edition.

## 1. Play the part of the receptionist

Check that `reception.csv` is beside the source files. Use the page list to predict three answers first. The program reads the file and builds the index once. Type each request after you see the prompt. Press Enter on an empty line to close the desk.

![The middle lift result means page 4 and picture 17.](../../../assets/illustrations/office-video/desk-reception-search-desk.png)

## 2. Save `reception-search.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include "row.h"

static void answer(const struct DeskGuide *guide, const char *key)
{
    struct Matches hit = caption_range(guide->list, guide->book.count, key);
    if (hit.first == hit.stop) {
        puts("No matching page");
        return;
    }
    for (size_t i = hit.first; i < hit.stop; ++i) {
        size_t page = guide->list[i].page;
        const struct Picture *photo = &guide->book.items[page - 1];
        printf("%zu  %d  %s\n", page, photo->id, photo->title);
    }
}

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) {
        puts("Check the guide and available memory");
        return 1;
    }
    int failed = 0;
    for (;;) {
        struct Row input;
        struct DeskKey key;
        puts("Caption or Enter to finish");
        enum RowResult state = read_row(stdin, &input);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (state == ROW_OK && !input.text[0]) break;
        if (state != ROW_OK || !desk_key(input.text, &key)) {
            puts("Check the caption");
            continue;
        }
        answer(&guide, key.text);
    }
    close_guide(&guide);
    puts("Desk closed");
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reception-search.c row.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o reception-search.exe
.\reception-search.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reception-search.c row.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o reception-search
./reception-search
```

## 4. Type the request

Type `Lift`, `East entry` and `Arch` on separate lines, then press Enter on a blank line. Compare your terminal with this example.

```text
Caption or Enter to finish
Lift
2  30  Lift
4  17  Lift
5  42  lift
Caption or Enter to finish
East entry
3  8  East entry
8  55  East entry
Caption or Enter to finish
Arch
No matching page
Caption or Enter to finish

Desk closed
```

Read each answer as page, picture ID and original caption. Only the key is temporary. The guide stays open across questions. End of input, a blank line and an input error all reach the same cleanup step. A real input error also gives the caller a failure status. This is a snapshot. Start the program again to read a changed file.

![East entry has two pages and Arch has none.](../../../assets/illustrations/office-video/desk-reception-search-result.png)

## 5. Try one change

Ask for `East entry`, then `EAST ENTRY` and finally `East`. The first two requests should give the same two pages. The last is only part of the name, so the whole-title search should report no matching page.

[Previous](11-try-another.md) · [Next](13-count-results.md) · [Course contents](index.md) · [Office conversation 255](../../../videos/scripts/meet-umicom/255-reception-search.md)

-->
