<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/27-answer-the-printer.md

PURPOSE:
Find the line occupied by one selected word in a named input file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a file and keyword when running the program

Give the command two arguments. First supply a file of seven C11 additions. Then supply the exact spelling you want to find.

## 1. Follow the argument numbers

The program name occupies `argv[0]`. The file is `argv[1]` and the keyword is `argv[2]`. Check `argc` before reading either string. A missing argument gives status 2.

![Separate the arguments. Search word    \_Alignas](../../../assets/illustrations/c-workshop/score-series/lookup-27-trace.svg)

## 2. Read `query-word.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [added.txt](../../../labs/native/score-series/added.txt) · [reverse-words.txt](../../../labs/native/score-series/reverse-words.txt)

Save [query-word.c](../../../labs/native/score-series/query-word.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct selection words = {0};
    if (load_words(argv[1], &words).problem != READY)
        return 2;
    for (size_t i = 0; i < words.count; ++i)
        if (!strcmp(c11[words.index[i]], argv[2])) {
            printf("Line %zu\n", i + 1);
            return 0;
        }
    puts("Absent");
    return 1;
}
```

The lookup compares the spelling in the C11 table with the requested text. It prints a one-based line number on success. A valid file with no matching entry gives status 1. A file that fails validation gives status 2.

## 3. Build and check the result

Choose one terminal in the folder containing `query-word.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra query-word.c c-words.c bounded.c additions.c -o query-word.exe
.\query-word.exe added.txt _Alignas
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra query-word.c c-words.c bounded.c additions.c -o query-word
./query-word added.txt _Alignas
echo $?
```

![Read the line numbers. Line 7](../../../assets/illustrations/c-workshop/score-series/lookup-27-result.svg)

Try `added.txt _Alignas` and `reverse-words.txt _Alignas`. Expect 1 then 7. Try `added.txt int` and expect `Absent`. The keyword exists in both standards and therefore has no entry in this file.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](26-pair-the-pages.md) · [Episode 267](../../../videos/scripts/meet-umicom/267-answer-the-printer.md) · [Next](28-printed-index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a quoted caption to compare two guide files and explain the result to a caller.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare a heading from the command line

The printer has checked the lifts. The next request is for East entry. The caption can change on each call. You can pass it to the program when you start it.

## 1. Ask for a heading with two words

Open both guide files and look for East entry. Write down each picture number and its page. Check the rows for 8 and 55 in each edition. The quotation marks in the command below keep the two words together.

![Quoting the phrase gives the program one caption argument.](../../../assets/illustrations/office-video/proof-answer-the-printer-desk.png)

## 2. Save `answer-the-printer.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "proof-walk.h"
#include <stdio.h>

static int collect_group(const char *name, const char *title,
                         struct Pages *group)
{
    struct DeskGuide guide = {0};
    if (!open_guide(name, &guide)) {
        printf("Check %s\n", name);
        return 0;
    }
    int ready = gather_pages(&guide, title, group);
    close_guide(&guide);
    return ready;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Supply one caption in quotes");
        return 1;
    }
    struct DeskKey key;
    if (!desk_key(argv[1], &key)) {
        puts("Check the caption");
        return 1;
    }
    struct Pages old, next;
    if (!collect_group("reception.csv", argv[1], &old) ||
        !collect_group("revised.csv", argv[1], &next))
        return 1;
    if (!old.count && !next.count) {
        puts("No pages in either guide");
        return 0;
    }
    struct Walk walk = {0};
    struct Change row;
    printf("%s  original to revised\n", argv[1]);
    while (next_change(&old, &next, &walk, &row)) {
        printf("ID %d  ", row.id);
        if (!row.old_page) printf("Joined on %zu\n", row.new_page);
        else if (!row.new_page) printf("Left from %zu\n", row.old_page);
        else if (row.old_page == row.new_page)
            printf("Still on %zu\n", row.new_page);
        else printf("Moved %zu to %zu\n", row.old_page, row.new_page);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra answer-the-printer.c proof-walk.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o answer-the-printer.exe
.\answer-the-printer.exe "East entry"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra answer-the-printer.c proof-walk.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o answer-the-printer
./answer-the-printer "East entry"
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry  original to revised
ID 8  Moved 3 to 1
ID 55  Moved 8 to 7
```

The program name takes `argv[0]`. A single quoted caption takes `argv[1]`, so `argc` is 2. The program checks the caption, collects each group and then walks both sets. A file error ends the comparison. A successful search with no matches in either guide gives its own reply. Joined and Left refer only to the requested heading.

![The two East entry pictures move from pages 3 and 8 to pages 1 and 7.](../../../assets/illustrations/office-video/proof-answer-the-printer-result.png)

## 5. Try one change

Repeat just the run command with `"Lift"`. Look for four outcomes in ID order. Picture 17 left, 30 stayed, 42 moved and 68 joined. Now try `"North lift"`. Only 17 should appear. Finally ask for `"Arch"`. You should see No pages in either guide.

[Previous](26-pair-the-pages.md) · [Next](../../../simple-steps/answer-a-print-query.md) · [Course contents](index.md) · [Office conversation 267](../../../videos/scripts/meet-umicom/267-answer-the-printer.md)

[Next project · Prepare the back page](28-printed-index.md)

-->
