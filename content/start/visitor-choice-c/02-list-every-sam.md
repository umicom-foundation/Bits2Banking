<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/02-list-every-sam.md

PURPOSE:
Explain step 2 of Find every occurrence of a character using occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a letter occur more than once?

**Find every occurrence of a character** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

A search that stops at the first match can tell us whether the letter exists. To find out how often it occurs, carry on until the end of the string.

~~~c
    const char text[] = "hello, world";
    const char target = 'l';
    size_t positions[sizeof text];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/occurrences/step-2.svg)

**Does the search stop when it finds the first one?**

Look below the comparison. The program records a position and continues scanning. Keep a separate mark for each occurrence until you reach the string terminator.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `const char target = 'l';` in `occurrences.c`.
3. Change the search character from 'l' to 'o'. Underline the matching positions on paper before rebuilding.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The two positions are 4 and 8. The second match is the o in world.

[Original output for comparison](../../assets/illustrations/c-workshop/occurrences/output.svg) · [Video script 694](../../videos/scripts/meet-umicom/694-list-every-sam.md)

[Previous](01-same-name.md) · [Next · How much room do the positions need?](03-match-positions.md)

<!-- The original description is retained with the earlier lesson below.

Use a full scan to list the original tickets for an exact name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep looking after the first match

A search that stops at the first Sam Lee would hide a perfectly good second answer. Let's read all six requests.

## 1. Decide what counts as a match

1. Look at [the six requests](00-practice.md#make-the-six-request-file).
2. Put a mark beside every name that reads exactly `Sam Lee`. Include the space.
3. Check ticket 3 carefully. Sami has one extra letter. Ticket 6 ends in Li. Neither belongs in your answer.

![Sam Lee matches twice. Sami Lee has an extra i. The ending Li is different from Lee.](../../assets/illustrations/visitor-choice/list-every-sam-start.png)

## 2. Save `list-every-sam.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {
        "Nura", "Sam Lee", "Sami Lee", "Dana", "Sam Lee", "Sam Li"
    };
    const char *wanted = "Sam Lee";
    size_t matches = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strcmp(names[i], wanted) == 0) {
            printf("Ticket %zu: %s\n", i + 1, names[i]);
            ++matches;
        }
    }
    printf("Matches: %zu\n", matches);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra list-every-sam.c -o list-every-sam.exe
$LASTEXITCODE
```

If the status is zero, enter `.\list-every-sam.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra list-every-sam.c -o list-every-sam && ./list-every-sam
```

Compare the two numbers at the left of the names with your marks. Then look at the number on the last line.

![The program prints tickets 2 and 5, followed by a count of 2.](../../assets/illustrations/visitor-choice/list-every-sam-result.png)

## 4. Read the result

The loop begins at array position zero. It prints `i + 1` so the person reading the slip sees a number starting at one. `matches` increases only when the text matches.

A `break` inside the successful comparison would end the loop on ticket 2. We need the second result as well.

## 5. Try one change

Change only `wanted` to `"Sam"` and rebuild. Expect zero matches. For a search that deliberately accepts the beginning of a name, [compare the prefix rules](../visitor-prefix-c/01-start-of-name.md).

[Previous](01-same-name.md) · [Next](03-match-positions.md) · [Course contents](index.md) · [Office conversation 694](../../videos/scripts/meet-umicom/694-list-every-sam.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the search character from 'l' to 'o'. Underline the matching positions on paper before rebuilding.
-->
