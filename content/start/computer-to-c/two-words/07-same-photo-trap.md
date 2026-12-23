<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/07-same-photo-trap.md

PURPOSE:
Check the two message flags independently for each source line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test complete words in each message

**Could two lines accidentally give one answer?**

## 1. Predict four results

Draw one column for the prompt and one for the result. Check `three average`, `numbers three`, `age is` and `is average`. Both complete words must occur in a single message. Their order can change.

![Keep the flags local. Request     three average](../../../assets/illustrations/c-workshop/score-series/prompt-words-07-trace.svg)

## 2. Read `both-on-one-line.c`

Save these supporting files in the same folder. [message-words.h](../../../labs/native/score-series/message-words.h) and [message-words.c](../../../labs/native/score-series/message-words.c)

Save [both-on-one-line.c](../../../labs/native/score-series/both-on-one-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "message-words.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {"three average", "numbers three", "age is", "is average"};
    struct request q;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        if (!read_words(tests[i], &q))
            return 1;
        int prompt = contains_both("Enter three numbers", &q);
        int result = contains_both("The average is", &q);
        printf("%s: %d %d\n", tests[i], prompt, result);
    }
    return 0;
}
```

Every call to `contains_both` starts with two zero flags. It reads a complete word, compares it with both requested words and remembers successful comparisons. At the end both flags must be set in this call.

## 3. Build and check the result

Choose one terminal in the folder containing `both-on-one-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra both-on-one-line.c message-words.c -o both-on-one-line.exe
.\both-on-one-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra both-on-one-line.c message-words.c -o both-on-one-line
./both-on-one-line
echo $?
```

**Expected result**

![Read prompt then result. is average: 0 1](../../../assets/illustrations/c-workshop/score-series/prompt-words-07-result.svg)

The two columns refer to the prompt and the result, respectively. Only `numbers three` finds the prompt. Only `is average` finds the result.

**Try it yourself.** Try `three Enter`. The first column should be one and the second zero. If `age is` succeeds, check whether you compared whole words or matched the last three letters of `average`.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](06-first-word-box.md) · [Episode 399](../../../videos/scripts/meet-umicom/399-same-photo-trap.md) · [Next](08-find-the-sign.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Show why matching photo numbers can give the wrong answer for a bookmark search.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the name even when the numbers agree

Two departments have bookmarked print 8. One calls it `east door`. The other calls it `new sign`. Does either of those names contain both east and sign?

## 1. Fold the page down the middle

Open `same-print.txt`. Write the names on the left and the photo numbers on the right. Hide the numbers while you search for both words. Then hide the names and compare the number lists. Can you see why 8 might creep in?

![No single note on picture 8 contains both words.](../../../assets/illustrations/office-video/pair-same-photo-trap-desk.png)

## 2. Save `same-photo-trap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("same-print.txt", &desk).result != SHELF_OK) return 1;
    struct Results east, sign;
    if (find_labels(&desk, "east", WHOLE_WORD, &east) != SEARCHED) return 1;
    if (find_labels(&desk, "sign", WHOLE_WORD, &sign) != SEARCHED) return 1;

    puts("Same photo");
    for (size_t i = 0; i < east.count; ++i)
        for (size_t j = 0; j < sign.count; ++j)
            if (east.row[i].mark.photo == sign.row[j].mark.photo)
                printf("%s / %s\n", east.row[i].mark.name, sign.row[j].mark.name);

    puts("Both words in one name");
    if (match_pair(&desk, "east sign", &answers) != PAIR_READY) return 1;
    print_results(&answers);
    return answers.count == 1 && answers.row[0].mark.photo == 55 ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-photo-trap.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o same-photo-trap.exe
.\same-photo-trap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-photo-trap.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o same-photo-trap
./same-photo-trap
```

## 4. Check the result

Compare your terminal with this example.

```text
Same photo
east door / new sign
sign east / sign east
Both words in one name
1  sign [east]  55
```

The first comparison lists pairs with the same number. That would help you find two people’s bookmarks for one photograph. The second comparison requires both words in one name. The final line checks the count before it reads the first answer.

![Picture 55 has both words on one bookmark.](../../../assets/illustrations/office-video/pair-same-photo-trap-result.png)

## 5. Try one change

In a practice copy only, change `new sign=8` to `new sign=44`. Predict which line disappears. Why does the final choice stay the same? Put the original number back after checking.

[Previous](06-first-word-box.md) · [Next](08-find-the-sign.md) · [Course contents](index.md) · [Office conversation 399](../../../videos/scripts/meet-umicom/399-same-photo-trap.md)

-->
