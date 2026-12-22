<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/22-read-the-refusal.md

PURPOSE:
Read the result of a file check and give the editor a useful line number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the reason and line number

Islam has a proof with three photographs. The program reports a problem on line four. Before looking at the code, open `repeat-id.csv` in a text editor.

## 1. Number the lines in the editor

Place your cursor on `id,title`. That is line 1. Step down to East entry on line 2, Lift on line 3 and West door on line 4. Compare the numbers before the commas.

![The third photograph follows the heading and two records.](../../../assets/illustrations/office-video/proof-read-the-refusal-desk.png)

## 2. Save `read-the-refusal.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    const char *name = "repeat-id.csv";
    struct Album proof = {0};
    size_t line;
    enum AlbumRead result = load_album(name, &proof, &line);
    printf("%s  %s\n", name, album_message(result));
    if (line != 0) printf("Line %zu\n", line);
    release_album(&proof);
    return result != READ_OK;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-refusal.c album-file.c album.c csv-picture.c record.c -o read-the-refusal.exe
.\read-the-refusal.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-refusal.c album-file.c album.c csv-picture.c record.c -o read-the-refusal
./read-the-refusal
```

## 4. Check the result

Compare your terminal with this example.

```text
repeat-id.csv  Repeated number
Line 4
```

`load_album` gives you two pieces of information. The return value tells you what happened. The function also writes a line number through `&line`. Zero means there is no particular line to show. A file access error is one example. The supplied proof should give a nonzero exit status because it contains a repeated ID.

![An unreadable file gives a message without a line number.](../../../assets/illustrations/office-video/proof-read-the-refusal-result.png)

## 5. Try one change

Use `revised.csv` instead. The reply should end with Loaded, with no line number. Now try a made-up filename that does not exist. Expect Check file access, again with no line number.

[Previous](21-print-check.md) · [Next](23-remember-a-line.md) · [Course contents](index.md) · [Office conversation 262](../../../videos/scripts/meet-umicom/262-read-the-refusal.md)
