<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/08-ask-prefix.md

PURPOSE:
Explain step 8 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the key comes before every value?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

Every probe takes the upper-bound branch.

~~~c
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-8.svg)

**How can the answer be zero if the key isn’t present?**

Zero is the insertion position before the first element. The separate comparison tells us whether an element there already equals the key.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (lo < hi) {` in `lower_bound.c`.
3. Try 1 and record the successive upper bounds.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

They fall from 4 to 2, 1 and 0.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 652](../../videos/scripts/meet-umicom/652-ask-prefix.md)

[Previous](07-verify-prefix.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a saved visitor list for repeated keyboard questions and display a separate message for no matches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Type the beginning of a name at the desk

The visitor can remember the first few letters of a name. Let them type those letters, look at the suggestions and try again. A blank line will end the session.

## 1. Set up a short conversation

1. Use [the four requests in search.txt](../visitor-search-c/00-practice.md#make-the-search-list). Check that Sara appears once.
2. Look for `Ali`. Write down the two original tickets.
3. Try `Noor` as the beginning of a name. It appears on a badge but no name begins with it.
4. Press Enter on a completely empty line to finish.

![Read search.txt once. The prefix Ali should list two tickets and Noor should list none.](../../assets/illustrations/visitor-prefix/ask-prefix-start.png)

## 2. Save `ask-prefix.c`

Keep `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "prefix.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    struct NameIndex index = {0};
    index_names(&desk, &index);
    for (;;) {
        char text[32];
        puts("Starts with? Enter to finish.");
        enum Answer result = read_answer(stdin, text, sizeof text);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Input failed.");
            return 1;
        }
        if (result != COMPLETE) {
            puts("Use one complete line of at most 31 bytes.");
            continue;
        }
        if (!text[0]) {
            return 0;
        }
        if (!text[strspn(text, " \t")]) {
            puts("Type a name or leave the line empty.");
            continue;
        }
        struct Range r = prefix_range(&desk, &index, text);
        if (r.first == r.end) {
            puts("No suggestion.");
        }
        for (size_t i = r.first; i < r.end; ++i) {
            size_t row = index.positions[i];
            printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
        }
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ask-prefix.c prefix.c name_index.c desk.c request.c answer.c copies.c -o ask-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ask-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ask-prefix.c prefix.c name_index.c desk.c request.c answer.c copies.c -o ask-prefix && ./ask-prefix
```

Enter `Ali` with a capital A. Press Enter. When the prompt returns, type `Noor`. Press Enter to submit it and once more to finish. If opening the file fails, check the terminal's current folder against the one where you saved the four pairs.

![The first answer lists tickets four and three. Noor has no suggestion. The final prompt accepts an empty line.](../../assets/illustrations/visitor-prefix/ask-prefix-result.png)

## 4. Read the result

The prefix lookup uses the same byte order that sorted the directory. If you change how the names are compared in just one place the group can be wrong.

A blank line ends the program. A line containing only spaces or tabs gives you another chance. The check leaves spaces inside the question alone so `Ali H` can identify a single request.

## 5. Try one change

Try `Ali H`, `Alin` and `Is`. Predict one ticket for each before you press Enter. To look for a surname anywhere, compare the result with [the earlier partial search](../visitor-search-c/08-desk-search.md).

[Previous](07-verify-prefix.md) · [Course contents](index.md) · [Office conversation 652](../../videos/scripts/meet-umicom/652-ask-prefix.md)

## Can I see fewer names at once?

Leave the practice file as it is. Write down the two tickets you get for `Ali`. Cover the second line with a piece of paper. Now you have a one-row display.

1. On the first page you see Ali Hassan. Which visitor should you see if you choose Next?
2. Move the paper. Alina Noor appears on the second page. Check that the ticket number is still 3.
3. Suppose the screen can show two rows. Would you still need a second page?

[Try a list with five names and room for two](../visitor-pages-c/01-two-rows.md). The last person will need a page of their own.

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try 1 and record the successive upper bounds.
-->
