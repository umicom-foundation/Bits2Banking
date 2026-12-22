<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/05-title.md

PURPOSE:
Require one to three decimal digits and a score in the inclusive range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Validate all the digits of a score

A score is a whole number from 0 to 100. We’ll use the same one-to-three-digit rule as the [keyboard reader](../15d-reject-the-whole-line.md). This time the text is already in a string. There is no line ending in the field.

## 1. Choose a result for a bad field

A score of zero is valid. Use −1 to report a bad field. Put square brackets around the original text when you print it so a trailing space is easy to spot.

![Use brackets to see the space. A space is a character. The terminating zero ends the string.](../../../assets/illustrations/c-workshop/score-series/record-05-trace.svg)

## 2. Accumulate the digits

The first digit of `72` changes the total from 0 to 7. The next digit changes it to 7 × 10 + 2. At the terminating zero the loop stops. An empty field would also stop there, so we check the count.

Save [the complete read-mark.c example](../../../labs/native/score-series/read-mark.c) in the [practice folder](index.md), or type the following program and save it as `read-mark.c`.

```c
#include <stdio.h>

static int score_of(const char *text)
{
    int score = 0;
    size_t i = 0;
    while (text[i] != '\0') {
        if (i == 3 || text[i] < '0' || text[i] > '9')
            return -1;
        score = 10 * score + (text[i] - '0');
        ++i;
    }
    if (i == 0 || score > 100)
        return -1;
    return score;
}

int main(void)
{
    const char *fields[] = {"0", "100", "101", "72 ", "", "073"};
    for (size_t i = 0; i < sizeof fields / sizeof fields[0]; ++i)
        printf("[%s] -> %d\n", fields[i], score_of(fields[i]));
    return 0;
}
```

A fourth digit is refused before multiplication. The largest intermediate value is therefore 999. The final check rejects values above 100. A leading zero in `073` is allowed by this field’s rule. The original position had a different rule.

## 3. Build and check the result

Choose one terminal in the folder containing `read-mark.c`. If the compiler reports an error, correct it before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-mark.c -o read-mark.exe
.\read-mark.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-mark.c -o read-mark
./read-mark
```

![Compare the boundaries. The first two lines are both valid scores.](../../../assets/illustrations/c-workshop/score-series/record-05-result.svg)

Read the results for `0` and the empty string first. Then change `"72 "` to `"72"`. Expect 72 in place of −1 after rebuilding. If you see the old output, check the space immediately before the closing quote.

[Previous](04-id.md) · [Episode 125](../../../videos/scripts/meet-umicom/125-caption-edges.md) · [Next](06-commit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the byte limit and outside spaces of a short ASCII title.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the length and edges of a title

Look closely at the closing bracket after `Bay 2`. The second line has one more space. An editor might hide it until the caption appears beside another word.

![Brackets expose a trailing space that is hard to see in the editor.](../../../assets/illustrations/office-video/title-outside.png)

## Count the places

1. Draw twelve boxes for `title[12]`.
2. Write `North entry`, one character per box. Count the space. You have used eleven boxes.
3. Put `\0` in the last box to mark the end. There’s nowhere to put an exclamation mark.

We’ll accept one to eleven printable ASCII bytes, with spaces allowed inside the title. This keeps the counting exercise simple. Accented letters and other writing systems need a different text policy.

## Check the ends before copying

Save `title.c`. `strlen` counts bytes up to the terminator. The first condition stops on an empty title before the program tries to look at position `n - 1`.

```c
#include <stdio.h>
#include <string.h>

static int valid_title(const char *text)
{
    size_t n = strlen(text);
    if (n == 0 || n > 11 || text[0] == ' ' || text[n - 1] == ' ') {
        return 0;
    }
    for (size_t i = 0; i < n; ++i) {
        unsigned char byte = (unsigned char)text[i];
        if (byte < 32 || byte > 126) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *titles[] = {"South gate", "Bay 2 ", "", "North entry",
                            "North entry!"};
    for (size_t i = 0; i < sizeof titles / sizeof titles[0]; ++i) {
        printf("[%s] %s\n", titles[i],
               valid_title(titles[i]) ? "OK" : "Check title");
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra title.c -o title.exe
.\title.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra title.c -o title
./title
```

![North entry just fits. Adding an exclamation mark needs one more byte.](../../../assets/illustrations/office-video/title-last.png)

Look for `OK` beside `South gate` and `North entry`. Check the space inside `[Bay 2 ]` if you expected that one to pass.

Replace `"Bay 2 "` with `"Bay  2"`. Our rule allows both interior spaces. Now try `"Bay\t2"`. The tab is outside the printable range from 32 through 126, so the loop refuses it.

[Previous](04-id.md) · [Next · Why did the old caption get a new number?](06-commit.md) · [Course contents](index.md)

[Read the office conversation for episode 125](../../../videos/scripts/meet-umicom/125-caption-edges.md) · [Compare the ID rule in five languages](25-compare-digits.md)

-->
