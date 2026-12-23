<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/02-save-positions.md

PURPOSE:
Explain step 2 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where do I start counting?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

Place a zero under h. Each character uses one byte in this example. The comma and the space each use a position.

~~~c
{
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-2.svg)

**How far apart are the two letters?**

Put zero under h. Between the two o characters you pass a comma, a space and w. Count the moves from the first o until you land on the second one.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char text[] = "hello, world";` in `text_positions.c`.
3. Write the positions of both lowercase o characters before reading the output.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

They are 4 and 8. The second result is at index 8 in the source.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 614](../../videos/scripts/meet-umicom/614-save-positions.md)

[Previous](01-row-ticket.md) · [Next · Does the search return a number?](03-choose-row.md)

<!-- The original description is retained with the earlier lesson below.

Save the original array positions of matching names without moving or copying the names themselves.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Build the shorter list as you search

Writing down a few tickets by hand is easy. How can we get the program to make that list for a different question each time?

## 1. Set aside room for the answers

1. Give each original name a position from zero to three. From here on we'll store these zero-based positions in the program.
2. Make another array with room for four positions. Every name could match.
3. Start with zero places used. Each time you find a match, store its original position in the first empty place.
4. Add one to the number of places used only after you store something.

The [earlier search function](../visitor-search-c/00-practice.md#matchh) finds the letters regardless of capitals in this exercise.

![Sara is skipped. Positions zero, two and three occupy the first three places of the result array.](../../assets/illustrations/visitor-results/save-positions-start.png)

## 2. Save `save-positions.c`

Keep `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "match.h"

int main(void)
{
    const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    size_t positions[sizeof names / sizeof names[0]];
    size_t used = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        struct Match part;
        if (find_part(names[i], "ali", &part)) {
            positions[used] = i;
            ++used;
        }
    }
    printf("Results: %zu\n", used);
    for (size_t row = 0; row < used; ++row) {
        size_t original = positions[row];
        printf("Row %zu -> index %zu -> %s\n", row + 1, original,
               names[original]);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra save-positions.c match.c -o save-positions.exe
$LASTEXITCODE
```

If the status is zero, enter `.\save-positions.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra save-positions.c match.c -o save-positions && ./save-positions
```

Read the numbers after the word `index`. Those are the original positions in C. Add one to each to recover tickets 1, 3 and 4.

![The results contain indexes 0, 2 and 3. Row two points to Alina Noor.](../../assets/illustrations/visitor-results/save-positions-result.png)

## 4. Read the result

`positions[used] = i` writes the position of the name in the original array. It doesn't store how far into that name the letters were found. Those are two different pieces of information.

The second loop runs while `row < used`. Reading right up to the capacity would include a place where we never stored a position.

## 5. Try one change

Change `"ali"` to `"a"`. All four names contain that letter. Try `"zzz"` afterwards. You should see zero results without an extra row.

## Which position would you save?

Ali occurs at the beginning of both Alina Noor and Ali Hassan. If you saved only the place where the letters begin, both answers would be zero. How would you know which name to open?

![Alina is at index two in the list. The A in Alina is at position zero in the text.](../../assets/illustrations/visitor-results/two-index-questions.png)

1. Write down the original index of Alina Noor. You should have 2.
2. Now cover the other names. Count from the first letter of Alina. The A is at position 0.
3. Repeat with Ali Hassan. This time you should have 3 for the name and 0 for the A.
4. Run the unchanged program. Check that the last two rows show original indices 2 and 3.

Save the original index to open the request. Keep the position within the text if you want to underline the matching letters.

[Previous](01-row-ticket.md) · [Next](03-choose-row.md) · [Course contents](index.md) · [Office conversation 614](../../videos/scripts/meet-umicom/614-save-positions.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Write the positions of both lowercase o characters before reading the output.
-->
