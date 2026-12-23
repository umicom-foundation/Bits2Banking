<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/08-request-report.md

PURPOSE:
Explain step 8 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the difference be at the last element?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The bounds permit checking through index length minus one. The final increment happens only on a match.

~~~c
    size_t n = sizeof b / sizeof b[0];
    compare(a, m, b, n);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-8.svg)

**How can I tell a difference at the end from a shorter row?**

At a difference there are still two elements to read. At the end of a shared prefix one length has been reached. Look at both bounds before inspecting the final pair.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `compare(a, m, b, n);` in `compare_arrays.c`.
3. Set b to 72, 73, 73 and restore the original call.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first two positions match. Index 2 contains 33 and 73.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 740](../../videos/scripts/meet-umicom/740-request-report.md)

[Previous](07-account-for-all.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Produce a complete comparison of two validated registers with field-level details for each shared reference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Write a report the desk can check

A colleague wants to check the original slips. “Two requests changed” is a start. Which slips should they take out, and what should they check?

## 1. Sketch four lines

On paper, make a line for every reference in the morning list. Leave room for any references that appear only in the later file. Beside each line write which detail the desk should check. Use [the supplied lists](00-practice.md) for your first run.

![The first pass reports shared and earlier-only slips. The return pass adds the later-only slips once.](../../assets/illustrations/visitor-compare/request-report-start.png)

## 2. Save `request-report.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

static int describe(const struct Entry *e, const struct Register *after)
{
    size_t row;
    enum Comparison c = compare_entry(e, after, &row);
    if (c == CANNOT_COMPARE) {
        return 0;
    }
    if (c == NO_COUNTERPART) {
        printf("%s  Only before: %s\n", e->reference, e->order.name);
        return 1;
    }
    const struct Request *a = &e->order;
    const struct Request *b = &after->entries[row].order;
    printf("%s ", e->reference);
    if (c == SAME_ORDER) {
        printf(" Unchanged");
    }
    if (c == DIFFERENT_NAME || c == BOTH_FIELDS) {
        printf(" Name: %s -> %s", a->name, b->name);
    }
    if (c == DIFFERENT_COUNT || c == BOTH_FIELDS) {
        printf(" Copies: %d -> %d", a->copies, b->copies);
    }
    putchar('\n');
    return 1;
}

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    for (size_t i = 0; i < pair.before.used; ++i) {
        if (!describe(&pair.before.entries[i], &pair.after)) {
            puts("Report incomplete.");
            return 1;
        }
    }
    /* The first pass has already printed every shared reference. */
    for (size_t i = 0; i < pair.after.used; ++i) {
        const struct Entry *e = &pair.after.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.before, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("%s  Only after: %s\n", e->reference, e->order.name);
        } else if (found != UNIQUE_ENTRY) {
            puts("Report incomplete.");
            return 1;
        }
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra request-report.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o request-report.exe
$LASTEXITCODE
```

If the status is zero, enter `.\request-report.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra request-report.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o request-report && ./request-report
```

Compare the four references with your notes. If a number appears twice in one input file, correct that file before you interpret any report.

![R-0042 has a new spelling, R-0780 is earlier only, R-0137 has a new quantity and R-0801 is later only.](../../assets/illustrations/visitor-compare/request-report-result.png)

## 4. Read the result

`describe` deals with an earlier entry. A missing counterpart has no later row to read, so the function finishes that line and returns. If both fields changed, both checks run and one line carries both changes.

The return pass asks about every later number but prints only the ones we haven't covered. That is why six input entries give four lines.

## 5. Try one change

Make a copy of the program. In its call to `open_pair`, use `"register.txt"` for both paths. Compile that copy with the same supporting files. You should get three lines saying `Unchanged`.

Now return to the original two files. Change only the reference `R-0801` to `R-0810` in the second file. The report can describe which numbers occur on which list. It cannot tell whether somebody mistyped a number or issued a new slip. Restore `R-0801`.

[Previous](07-account-for-all.md) · [Course contents](index.md) · [Office conversation 740](../../videos/scripts/meet-umicom/740-request-report.md)

## Can I still use my earlier note?

Read the line for `R-0137` again. Three copies became four. Imagine you had written “change to five” when the order still said three.

1. Put a circle around the 3. That's what you knew when you made your note.
2. Underline the 4. That's what the latest file contains.
3. Put your 5 beside both numbers. Could the person who entered four have spoken to Sam more recently?

The report shows a difference. It doesn't tell you which request to honour. [Read back the proposed quantity](../visitor-recheck-c/01-note-three.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Set b to 72, 73, 73 and restore the original call.
-->
