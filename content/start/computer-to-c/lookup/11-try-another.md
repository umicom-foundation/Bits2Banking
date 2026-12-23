<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/11-try-another.md

PURPOSE:
Repeat a search after a rejected line and stop on a match or end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Ask again after an unsuccessful search

Run one search session. First type `print`. After the next prompt type `printf`. Notice which message appears between the two requests.

## 1. Follow the loop exits

The loop stops on a match, an empty line or the end of input. A stream error returns 2. A rejected line produces a message and the next iteration starts with a new line.

![Decide whether to ask again. No match        ask for another name](../../../assets/illustrations/c-workshop/score-series/lookup-11-trace.svg)

## 2. Read `retry-io.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [retry-io.c](../../../labs/native/score-series/retry-io.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include "bounded.h"

int main(void)
{
    char text[NAME_SIZE], key[NAME_SIZE];
    for (;;) {
        puts("Name, or Enter to finish");
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END || (state == LINE_OK && !*text))
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD || !fold_name(text, key, sizeof key)) {
            puts("Invalid line");
            continue;
        }
        if (show_names(key, EXACT))
            return 0;
        puts("No match");
    }
}
```

The reader consumes the rest of an overlong line. That prevents leftover letters from being treated as another request. `continue` skips the lookup when the line is invalid.

## 3. Build and check the result

Choose one terminal in the folder containing `retry-io.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra retry-io.c io-names.c bounded.c -o retry-io.exe
.\retry-io.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra retry-io.c io-names.c bounded.c -o retry-io
./retry-io
echo $?
```

![Correct the search. printf](../../../assets/illustrations/c-workshop/score-series/lookup-11-result.svg)

Type more than 31 letters, press Enter, then type `puts`. Expect one invalid-line message and one successful search. If there are several errors for the same long line, check how the reader reaches the next line.

[Practice guide](../../../simple-steps/take-two-calls.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](10-read-caption.md) · [Episode 254](../../../videos/scripts/meet-umicom/254-try-another.md) · [Next](12-reception-search.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reject an unsuitable request, finish reading the line and accept a new question.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover from a mistyped caption

A visitor pastes a sentence into a box intended for a short heading. If the reader collects only the beginning and leaves the rest waiting, the next prompt can look as if somebody typed an answer.

## 1. Give the program a long line

When the prompt appears, type `Where is the lift?` and press Enter. At the next prompt type `Lift`. Finally press Enter on an empty line to finish. Watch for any unexpected answer between the two prompts.

![The last two characters t and question mark still belong to the first request.](../../../assets/illustrations/office-video/desk-try-another-desk.png)

## 2. Save `try-another.c`

Use the [practice folder and support files](00-files.md). Use [the keyboard line reader](00-files.md#rowh).

```c
#include "desk-key.h"
#include "row.h"

int main(void)
{
    for (;;) {
        struct Row input;
        struct DeskKey key;
        puts("Caption or Enter to finish");
        enum RowResult state = read_row(stdin, &input);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (state == ROW_INVALID) {
            puts("Check the input line");
            continue;
        }
        if (!input.text[0]) break;
        if (!desk_key(input.text, &key)) {
            puts("Use a heading of 1 to 11 characters");
            continue;
        }
        printf("Ready  %s\n", key.text);
    }
    puts("Finished");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra try-another.c row.c desk-key.c -o try-another.exe
.\try-another.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra try-another.c row.c desk-key.c -o try-another
./try-another
```

## 4. Type the request

Use the three inputs from step 1. The blank line before Finished represents pressing Enter. Compare your terminal with this example.

```text
Caption or Enter to finish
Where is the lift?
Check the input line
Caption or Enter to finish
Lift
Ready  lift
Caption or Enter to finish

Finished
```

The reader accepts up to 16 printable ASCII bytes and consumes the rest of a rejected line. The desk key has a smaller limit of 11. A 12-letter heading fits the input buffer and fails the second check. The two `continue` statements begin another turn. Only a valid key reaches the Ready line.

![The long sentence is rejected and the next clean request is accepted.](../../../assets/illustrations/office-video/desk-try-another-result.png)

## 5. Try one change

Type `abcdefghijkl` and then `abcdefghijk` on separate lines. The first has twelve letters and the second has eleven. Which message changes? Follow them with a blank line. Check that a refused request never prints the previous key.

[Previous](10-read-caption.md) · [Next](12-reception-search.md) · [Course contents](index.md) · [Office conversation 254](../../../videos/scripts/meet-umicom/254-try-another.md)

-->
