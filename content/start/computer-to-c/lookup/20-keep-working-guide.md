<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/20-keep-working-guide.md

PURPOSE:
Keep a complete selection when the next input ends prematurely.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the complete list after a short read

Open `added.txt` and `short-words.txt`. The second file ends after `_Static_assert`. Check what happens when the same destination receives a complete input and then a shorter one.

## 1. Build the replacement separately

The loader puts indexes into a temporary structure. Each word must belong to the C11 table and be absent from the C99 table. An earlier occurrence of the same word prevents a second entry.

![Check before replacing. Missing                 \_Thread\_local](../../../assets/illustrations/c-workshop/score-series/lookup-20-trace.svg)

## 2. Read `retain-words.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [added.txt](../../../labs/native/score-series/added.txt) · [short-words.txt](../../../labs/native/score-series/short-words.txt)

Save [retain-words.c](../../../labs/native/score-series/retain-words.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>

int main(void)
{
    struct selection words = {0};
    if (load_words("added.txt", &words).problem != READY)
        return 2;
    struct report next = load_words("short-words.txt", &words);
    printf("Incomplete: %d\n", next.problem == INCOMPLETE);
    printf("Retained: %zu\n", words.count);
    return next.problem != INCOMPLETE || words.count != ADDITIONS;
}
```

Reaching the end of a readable file does not establish that the list is complete. After closing the stream, the loader checks the count. It assigns the temporary structure to the caller only when the status is `READY`.

### How `additions.c` works

Check each name against both editions and the entries already read. Keep the previous selection until the complete file has been accepted.

#### additions.h

```c
#ifndef BTB_ADDITIONS_H
#define BTB_ADDITIONS_H
#include "c-words.h"

struct selection {
    size_t index[ADDITIONS];
    size_t count;
};

enum problem { READY, BAD_WORD, REPEATED, INCOMPLETE, FILE_ERROR };
struct report {
    enum problem problem;
    size_t line;
    size_t earlier;
};

struct report load_words(const char *path, struct selection *out);
#endif
```

#### additions.c

```c
#include "additions.h"
#include "bounded.h"

struct report load_words(const char *path, struct selection *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return (struct report){FILE_ERROR, 0, 0};
    struct selection draft = {0};
    struct report result = {READY, 0, 0};
    char word[32];
    size_t line = 0;
    for (;;) {
        enum line_state state = read_line(in, word, sizeof word);
        if (state == LINE_END)
            break;
        ++line;
        if (state != LINE_OK) {
            result = (struct report){state == LINE_ERROR ? FILE_ERROR : BAD_WORD,
                                     line, 0};
            break;
        }
        size_t index = word_index(c11, WORDS_11, word);
        if (index == WORDS_11 || word_index(c99, WORDS_99, word) < WORDS_99) {
            result = (struct report){BAD_WORD, line, 0};
            break;
        }
        size_t i = 0;
        while (i < draft.count && draft.index[i] != index)
            ++i;
        if (i < draft.count) {
            result = (struct report){REPEATED, line, i + 1};
            break;
        }
        if (draft.count == ADDITIONS) {
            result = (struct report){BAD_WORD, line, 0};
            break;
        }
        draft.index[draft.count++] = index;
    }
    if (fclose(in) != 0)
        return (struct report){FILE_ERROR, 0, 0};
    if (result.problem == READY && draft.count != ADDITIONS)
        return (struct report){INCOMPLETE, line, 0};
    /* Retain the previous selection until every line is accounted for. */
    if (result.problem == READY)
        *out = draft;
    return result;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `retain-words.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra retain-words.c c-words.c bounded.c additions.c -o retain-words.exe
.\retain-words.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra retain-words.c c-words.c bounded.c additions.c -o retain-words
./retain-words
echo $?
```

![Check the retained count. Retained: 7](../../../assets/illustrations/c-workshop/score-series/lookup-20-result.svg)

Use `added.txt` for both calls. The second load should now succeed. Expect `Incomplete: 0` and program status 1 because this particular check expects an incomplete input. Restore the original second filename.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](19-change-edition.md) · [Episode 261](../../../videos/scripts/meet-umicom/261-keep-working-guide.md) · [Next](21-print-check.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a refused replacement and confirm the original matching pages are still available.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the current guide when a replacement fails

Two pictures may share a title. In our guide each ID belongs to one picture. A new file has assigned number 8 to two different rows. Reception still needs to answer calls while the editor checks the file.

## 1. Check the two kinds of repetition

Open `repeat-id.csv` beside `reception.csv`. Find the two rows with ID 8. The original guide keeps that ID for East entry. Leave both files unchanged.

![The proposed file gives both East entry and West door the number 8.](../../../assets/illustrations/office-video/edition-keep-working-guide-desk.png)

## 2. Save `keep-working-guide.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

static int original_lifts(const struct DeskGuide *guide)
{
    const size_t pages[] = {2, 4, 5};
    const int ids[] = {30, 17, 42};
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    if (group.stop - group.first != 3) return 0;
    for (size_t i = 0; i < 3; ++i) {
        const struct Slip *slip = &guide->list[group.first + i];
        if (slip->page != pages[i] || slip->picture.id != ids[i])
            return 0;
    }
    return 1;
}

int main(void)
{
    struct DeskGuide desk = {0};
    if (!open_guide("reception.csv", &desk)) return 1;
    if (!original_lifts(&desk)) {
        close_guide(&desk);
        return 1;
    }
    int accepted = open_guide("repeat-id.csv", &desk);
    if (accepted) puts("Replacement loaded");
    else puts("Replacement refused");
    int kept = original_lifts(&desk);
    puts(kept ? "Original lift pages available" : "Lift pages changed");
    close_guide(&desk);
    return accepted || !kept;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-working-guide.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-working-guide.exe
.\keep-working-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-working-guide.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-working-guide
./keep-working-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Replacement refused
Original lift pages available
```

The loader first reads the candidate into a separate draft. The repeated ID stops that draft from replacing the live guide. The same three pages and IDs should still be searchable. The program checks those answers only. A refusal by itself does not prove the reason. A missing file would also cause a refusal.

![A refused draft leaves the original three lift results available.](../../../assets/illustrations/office-video/edition-keep-working-guide-result.png)

## 5. Try one change

Replace `repeat-id.csv` with `revised.csv` in the program and rebuild. Expect Replacement loaded and Lift pages changed. The program now returns a nonzero status because the original expectations deliberately no longer hold. Restore the first filename and confirm the refusal again.

[Previous](19-change-edition.md) · [Next](../../../simple-steps/compare-print-editions.md) · [Course contents](index.md) · [Office conversation 261](../../../videos/scripts/meet-umicom/261-keep-working-guide.md)

[Next project · Check the proof](21-print-check.md)

-->
