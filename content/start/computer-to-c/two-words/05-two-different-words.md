<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/05-two-different-words.md

PURPOSE:
Prepare the request before checking the number of words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept two different words

Two spaces between words are easy to miss. Before cutting the line in two, let the [spelling helper](../partial-names/15-search-spelling.md) tidy the text. Then count the gaps that remain.

## 1. Read the helper in order

Open [word-pair.c](00-files.md#word-pairc). `prepare_part` converts English capitals to lowercase and leaves one space between words. `strchr` looks for that space. A second search starting just after it must find no more spaces. Finally `strcmp` checks whether the two words are the same.

![Keep a single space between neighbouring words.](../../../assets/illustrations/office-video/pair-two-different-words-desk.png)

## 2. Save `two-different-words.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *requests[] = {
        " SIGN  east ", "sign", "new east one",
        "sign SIGN", "east!", "west door"
    };
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        enum PairReply r = match_pair(&desk, requests[i], &answers);
        printf("[%s]  %s  %zu\n", requests[i], pair_reply(r), answers.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-different-words.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-different-words.exe
.\two-different-words.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-different-words.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-different-words
./two-different-words
```

## 4. Check the result

Compare your terminal with this example.

```text
[ SIGN  east ]  Ready  1
[sign]  Type two words  0
[new east one]  Type two words  0
[sign SIGN]  Use two different words  0
[east!]  Use letters, digits and spaces. Limit 12  0
[west door]  Ready  0
```

`Ready` tells you the viewer understood the question. It can appear beside zero. Repeating a word gives us only one clue, so this particular exercise asks for two different words. The helper empties the previous menu even when a request is refused.

![The last question is valid even though the shelf has no answer.](../../../assets/illustrations/office-video/pair-two-different-words-result.png)

## 5. Try one change

Replace the final request with `"sign WEST"`. Predict how many names have both words. Change it to `"sign west end"`. The 13 characters exceed the limit before the program has a chance to count the words.

[Previous](04-split-a-copy.md) · [Next](06-first-word-box.md) · [Course contents](index.md) · [Office conversation 397](../../../videos/scripts/meet-umicom/397-two-different-words.md)
