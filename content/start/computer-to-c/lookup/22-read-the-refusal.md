<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/22-read-the-refusal.md

PURPOSE:
Report the first line that does not contain a new C11 keyword.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the first incorrect line

One line of `old-word.txt` contains `_Bool`. It is a valid C11 keyword. The file is supposed to contain only the words added since C99.

## 1. Check both memberships

Locate the word in the newer list. Then check whether it already occurs in the earlier list. Either an absent C11 spelling or a word already in C99 is wrong for this file.

![Check the third line. Line 3       \_Bool       already present in C99](../../../assets/illustrations/c-workshop/score-series/lookup-22-trace.svg)

## 2. Read `word-error.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [old-word.txt](../../../labs/native/score-series/old-word.txt) · [added.txt](../../../labs/native/score-series/added.txt)

Save [word-error.c](../../../labs/native/score-series/word-error.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct selection words = {0};
    struct report r = load_words(argv[1], &words);
    if (r.problem == BAD_WORD)
        printf("Check line %zu\n", r.line);
    else if (r.problem == READY)
        printf("Accepted: %zu\n", words.count);
    else
        puts("Check the file and its contents");
    return r.problem != READY;
}
```

The loader counts physical lines starting at one. `BAD_WORD` also covers a malformed or overlong line. The diagnostic tells you where to begin looking. Compare the spelling with both tables before deciding why it failed.

## 3. Build and check the result

Choose one terminal in the folder containing `word-error.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra word-error.c c-words.c bounded.c additions.c -o word-error.exe
.\word-error.exe old-word.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra word-error.c c-words.c bounded.c additions.c -o word-error
./word-error old-word.txt
echo $?
```

![Compare the two inputs. Check line 3](../../../assets/illustrations/c-workshop/score-series/lookup-22-result.svg)

Try `added.txt` instead. Expect seven accepted entries. If the program reports a file problem, check the working directory. In a practice copy add a space after the first word. The exact comparison should now reject line 1.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](21-print-check.md) · [Episode 262](../../../videos/scripts/meet-umicom/262-read-the-refusal.md) · [Next](23-remember-a-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the result of a file check and give the editor a useful line number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
