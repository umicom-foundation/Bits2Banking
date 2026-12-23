<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/17-validate-the-note.md

PURPOSE:
Compare both fields before and after rejecting the longer file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the earlier mark when a read fails

Begin with `prompt-mark.txt`. Its second line displays the input prompt. The longer file begins with the same source name followed by a division and an extra statement.

## 1. Keep an independent copy

The two fields in `struct mark` are fixed arrays. Assigning the whole structure copies the characters. The original and current values now occupy separate objects.

![Compare both fields. After refusal  average.c     input prompt](../../../assets/illustrations/c-workshop/score-series/mark-17-trace.svg)

## 2. Read `protect-mark.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [prompt-mark.txt](../../../labs/native/score-series/prompt-mark.txt) · [extra-mark.txt](../../../labs/native/score-series/extra-mark.txt)

Save [protect-mark.c](../../../labs/native/score-series/protect-mark.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct mark current;
    if (load_mark("prompt-mark.txt", &current))
        return 2;
    struct mark original = current;
    int status = load_mark("extra-mark.txt", &current);
    int same = !strcmp(original.file, current.file) &&
               !strcmp(original.text, current.text);
    printf("Rejected: %d\nSame fields: %d\n", status == 1, same);
    return status != 1 || !same;
}
```

After the rejected load, compare both strings. The source name alone would agree even if the second field changed. The code also checks that the file was refused for its content.

## 3. Build and check the result

Choose one terminal in the folder containing `protect-mark.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra protect-mark.c bounded.c listing.c source-mark.c mark-file.c -o protect-mark.exe
.\protect-mark.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra protect-mark.c bounded.c listing.c source-mark.c mark-file.c -o protect-mark
./protect-mark
echo $?
```

![Check the original mark. Same fields: 1](../../../assets/illustrations/c-workshop/score-series/mark-17-result.svg)

Change the second filename to `division-mark.txt` from the earlier exercise. Expect both printed checks to be zero and status 1. You have supplied a valid replacement to a program expecting rejection. Restore the original second filename.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](16-one-more-read.md) · [Episode 288](../../../videos/scripts/meet-umicom/288-validate-the-note.md) · [Next](18-reopen-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Test a candidate bookmark completely before changing the caller’s saved ID.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Protect a bookmark while checking a new one

Your current bookmark points to picture 30. Someone offers you three replacements. The first names a different guide. The second has a letter in the number. The third contains two numbers. Keep your working bookmark while you check them.

## 1. Create two spaces on the desk

Label a slip Saved and write 30 on it. Leave another slip blank for a possible replacement. Read [the saved bookmark helper](13-saved-files.md#saved-markc). Look for the single assignment that changes the saved number.

![The current value remains 30 while 17 is checked.](../../../assets/illustrations/office-video/saved-validate-the-note-desk.png)

## 2. Save `validate-the-note.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "saved-mark.h"
#include <stdio.h>

int main(void)
{
    const char *files[] = {
        "studio-mark.txt", "letter-mark.txt",
        "extra-mark.txt", "window.txt"
    };
    int current = 30;
    for (size_t i = 0; i < sizeof files / sizeof files[0]; ++i) {
        enum MarkRead result = read_mark(files[i], &current);
        printf("%s  %s  Keeping %d\n",
               files[i], mark_message(result), current);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra validate-the-note.c saved-mark.c mark-number.c row.c -o validate-the-note.exe
.\validate-the-note.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra validate-the-note.c saved-mark.c mark-number.c row.c -o validate-the-note
./validate-the-note
```

## 4. Check the result

Compare your terminal with this example.

```text
studio-mark.txt  Expected reception  Keeping 30
letter-mark.txt  Check line 2  Keeping 30
extra-mark.txt  Check line 3  Keeping 30
window.txt  Ready  Keeping 17
```

`decode` can read a perfectly good 17 before discovering an extra row. It puts that number in a local variable. Only after the last read and a successful close does `read_mark` write to the caller’s variable. The word Keeping describes the current selection. It does not confirm that a new request was accepted.

![Three failed replacements keep 30. A valid file changes it to 17.](../../../assets/illustrations/office-video/saved-validate-the-note-result.png)

## 5. Try one change

Move `window.txt` to the beginning of the list in the code. Check the first reply. Now all three refusals should leave the number 17 in place.

[Previous](16-one-more-read.md) · [Next](18-reopen-photo.md) · [Course contents](index.md) · [Office conversation 288](../../../videos/scripts/meet-umicom/288-validate-the-note.md)

-->
