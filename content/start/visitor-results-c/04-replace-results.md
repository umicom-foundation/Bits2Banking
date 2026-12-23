<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/04-replace-results.md

PURPOSE:
Explain step 4 of Use an index to read a search result using text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the character is absent?

**Use an index to read a search result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

A failed search returns a null pointer. We must check that result before doing arithmetic with it.

~~~c
    const char *found = strchr(text, 'o');
    if (found == NULL) {
        puts("No match");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/text_positions/step-4.svg)

**What happens to the print statements further down?**

Follow the return inside the branch. A failed search ends this run before either subtraction. Change both searches together so they continue to look for the same character.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (found == NULL) {` in `text_positions.c`.
3. Change both search characters to uppercase O and rebuild. Check where execution ends.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only No match appears. The return statement prevents all four later print calls.

[Original output for comparison](../../assets/illustrations/c-workshop/text_positions/output.svg) · [Video script 616](../../videos/scripts/meet-umicom/616-replace-results.md)

[Previous](03-choose-row.md) · [Next · How can two addresses give an index?](05-same-spelling.md)

<!-- The original description is retained with the earlier lesson below.

Reset the visible count before a second search and refuse an old row that is no longer visible.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Start a fresh list every time the question changes

The first search returned three names. Now Sara changes the question to `Noor`. There's only one result. What should happen if the person at the keyboard still asks for row two?

## 1. Follow two searches in the same program

1. Save [results.h and results.c](00-practice.md#resultsh).
2. In `collect`, find where the count goes back to zero. Do that before scanning any of the names.
3. Find the check in `original_index`. It asks whether the number belongs to this particular set of results.
4. Trace the second query. The only active position is now the one for Alina Noor.

![A search for ali has three rows. Noor has one. The second row from the first search is unavailable.](../../assets/illustrations/visitor-results/replace-results-start.png)

## 2. Save `replace-results.c`

Keep `results.c` and `results.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "results.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}},
        .used = 4
    };
    struct Results visible = {0};
    collect(&desk, "ali", &visible);
    printf("First search: %zu\n", visible.count);
    collect(&desk, "Noor", &visible);
    printf("Next search: %zu\n", visible.count);
    size_t original;
    if (!original_index(&desk, &visible, 2, &original)) {
        puts("Please choose again.");
    }
    if (original_index(&desk, &visible, 1, &original)) {
        printf("Only result: %s\n", desk.rows[original].name);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra replace-results.c results.c match.c -o replace-results.exe
$LASTEXITCODE
```

If the status is zero, enter `.\replace-results.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra replace-results.c results.c match.c -o replace-results && ./replace-results
```

Read the first two counts. Did the second search start from zero or carry on adding to the first count? If the compiler cannot find `desk.h` or `request.h`, [check the headers](00-practice.md#before-lesson-4).

![The first count is 3 and the next is 1. A request for row 2 is refused. Row 1 now belongs to Alina Noor.](../../assets/illustrations/visitor-results/replace-results-result.png)

## 4. Read the result

The results array has room for ten positions. Its count tells us how many belong to the current search. A fresh query can therefore reuse the same storage. Every caller must respect that count.

There is one more rule for an interactive program. Clear the previous selection when the question changes. Even when the same row number is still available, it could mean a different person.

## 5. Try one change

Change `"Noor"` to `"zzz"`. Expect a count of zero and the reminder, with no name underneath. Now use `"Sara"` and see which name appears in the only row.

## A choice that still looks valid

Suppose you picked row 1 and then corrected your search. Row 1 still exists. Would it be safe to go ahead with your old choice?

![The first result changes from Islam Ali to Alina Noor when the search changes to Noor.](../../assets/illustrations/visitor-results/row-one-twice.png)

1. Cover the right column and read the first name on the left.
2. Now cover the left column. The first result for Noor is Alina Noor.
3. Notice that a check asking whether row 1 exists would answer yes both times.
4. Write down the two original tickets. They are 1 and 3.

The original example shows a row that disappears. This time the number survives and its meaning changes. Once a search changes, read the new results before choosing again.

[Previous](03-choose-row.md) · [Next](05-same-spelling.md) · [Course contents](index.md) · [Office conversation 616](../../videos/scripts/meet-umicom/616-replace-results.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change both search characters to uppercase O and rebuild. Check where execution ends.
-->
