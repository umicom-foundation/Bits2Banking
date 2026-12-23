<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/16-saved-starts.md

PURPOSE:
Search the named statements read from the previous chapter.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a prefix in a saved list

**Can we search the names saved in the last chapter?**

## 1. Read the file before the loop

Open `input-names.txt` beside `average-before.txt`. Read the first row of the names file. Now find the two entries underneath it. Look at source lines six and seven before deciding which name should match `in`.

![Open input-names.txt. input=7](../../../assets/illustrations/c-workshop/score-series/fragment-16-trace.svg)

## 2. Read `saved-prefix.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [input-names.txt](../../../labs/native/score-series/input-names.txt)

Save [saved-prefix.c](../../../labs/native/score-series/saved-prefix.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "name-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct listing src;
    struct table t;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src))
        return 2;
    int status = load_names("input-names.txt", src.count, &t, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < t.count; ++i)
        if (strncmp(t.rows[i].name, "in", 2) == 0)
            printf("%s -> %zu\n", t.rows[i].name, t.rows[i].line);
    return 0;
}
```

`read_listing` gives us the actual line count. We pass that limit to `load_names` so it can check every saved number. Only when loading succeeds does the loop compare the first two letters of each name.

### Using `bounded.c`

This reader consumes a complete line, even when it has too many characters. Check the reply before using the string.

### Using `listing.c`

Each row stores one source line. Look at line_at to see why source line 10 is stored at index 9.

### Using `line-choice.c`

The number reader checks a complete decimal string and the upper limit. We only need line_number from this module here.

### Using `read-binding.c`

Find the separator, check the two fields and copy the completed entry into the caller’s structure.

### Using `name-file.c`

Begin with load_names. It reads a header and then one request per line. The writing and comparison functions are used later.

## 3. Build and check the result

Choose one terminal in the folder containing `saved-prefix.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra saved-prefix.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o saved-prefix.exe
.\saved-prefix.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra saved-prefix.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o saved-prefix
./saved-prefix
echo $?
```

**Expected result**

![Look up the input statement. input -\> 7](../../../assets/illustrations/c-workshop/score-series/fragment-16-result.svg)

The answer `input -> 7` refers to the line containing `scanf`. The first row in the names file is a header and is never searched as a name.

**Try it yourself.** Change the prefix from `in` to `pr`. Expect `prompt -> 6`. If the program stops before printing a name, check the exit status. One means invalid records and two can mean that the source or names file could not be read.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](15-search-spelling.md) · [Episode 368](../../../videos/scripts/meet-umicom/368-saved-starts.md) · [Next](17-three-modes.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read saved bookmarks and look up a prepared prefix.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the original list and find the matches

The next visitor needs the entrance with the sign. We have a new list for today’s visit. Use [visit-names.txt](00-files.md#visit-namestxt). Keep the combined list from the previous chapter separate.

## 1. Check the heading and all four cards

Read the first line. It identifies the reception guide. The next four lines hold names and photo numbers. Copy the file into the same folder as the program. Predict which lines will match `EAST` before you compile.

![The heading identifies the guide. Four bookmarks follow.](../../../assets/illustrations/office-video/find-saved-starts-desk.png)

## 2. Save `saved-starts.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report file = load_shelf("visit-names.txt", &desk);
    if (file.result != SHELF_OK) {
        puts(shelf_message(file.result));
        return 1;
    }

    struct Results found;
    enum FindReply r = find_labels(&desk, "EAST", AT_START, &found);
    if (r != SEARCHED) {
        puts(find_reply(r));
        return 1;
    }
    print_results(&found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra saved-starts.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o saved-starts.exe
.\saved-starts.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra saved-starts.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o saved-starts
./saved-starts
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [east] entry  8
2  [east] lobby  44
```

The file reader checks the heading and all the cards first. `AT_START` compares the prepared request with the beginning of each saved label. The brackets show what matched. The last number on each line identifies the photograph. The search does not open either photo.

![The matches stay in the same order as the file.](../../../assets/illustrations/office-video/find-saved-starts-result.png)

## 5. Try one change

Change `EAST` to `East L`. Expect one line beginning with 1 and ending in 44. Now try `south`. A valid request with no matches should print `No matching names`.

[Previous](15-search-spelling.md) · [Next](17-three-modes.md) · [Course contents](index.md) · [Office conversation 368](../../../videos/scripts/meet-umicom/368-saved-starts.md)

-->
