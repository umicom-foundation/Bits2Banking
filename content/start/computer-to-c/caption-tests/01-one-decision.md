<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/01-one-decision.md

PURPOSE:
Test the decision on three zero counts and return a failure status on disagreement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a function against a known answer

**How do I turn a result I can see into a test?**

## 1. Write the expected answer first

Take the three counts for two identical extracts. There are no missing entries, no extra entries and no changed titles. Write down what the function should say about their content before you call it.

![Start with a known case. Expected same content    1](../../../assets/illustrations/c-workshop/score-series/outline-test-01-trace.svg)

## 2. Read `check-unchanged.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Save [check-unchanged.c](../../../labs/native/score-series/check-unchanged.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct changes d = {0, 0, 0};
    int expected = 1;
    int actual = same_content(d);
    printf("Expected %d  Actual %d\n", expected, actual);
    return actual != expected;
}
```

The test stores the expected answer separately from the value returned by the function. The final comparison is true when the two answers differ. That gives the program an exit status of one for a failed check and zero for agreement.

### How `topic-list.c` works

The list stores the number of entries in use. The lookup examines those entries only. Inserting a record requires a free slot and an unused lesson number.

<details markdown="1">
<summary>Read topic-list.h</summary>

```c
#ifndef BTB_TOPIC_LIST_H
#define BTB_TOPIC_LIST_H
#include <stddef.h>

enum { TOPIC_LIMIT = 8, TITLE_SPACE = 64 };
struct topic { int number; char title[TITLE_SPACE]; };
struct topics { struct topic rows[TOPIC_LIMIT]; size_t count; };
extern const struct topics outline;
const struct topic *by_number(const struct topics *list, int number);
int append_topic(struct topics *list, struct topic item);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-list.c</summary>

```c
#include "topic-list.h"
#include <string.h>

/* Four entries from the C outline. Gaps are intentional. */
const struct topics outline = {
    {{41, "The while Loop"}, {42, "The for Loop"},
     {43, "Nested loops"}, {50, "The switch Statement"}}, 4
};

const struct topic *by_number(const struct topics *list, int number)
{
    for (size_t i = 0; i < list->count; ++i)
        if (list->rows[i].number == number)
            return &list->rows[i];
    return NULL;
}

int append_topic(struct topics *list, struct topic item)
{
    if (list->count >= TOPIC_LIMIT || item.number < 1 || item.number > 120 ||
        !item.title[0] || !memchr(item.title, '\0', sizeof item.title) ||
        by_number(list, item.number))
        return 0;
    list->rows[list->count++] = item;
    return 1;
}
```

</details>

### How `topic-diff.c` works

Look up each expected number to count missing entries and changed titles. Reverse the lookup to count extra entries. Check the sequence separately.

<details markdown="1">
<summary>Read topic-diff.h</summary>

```c
#ifndef BTB_TOPIC_DIFF_H
#define BTB_TOPIC_DIFF_H
#include "topic-list.h"
struct changes { size_t missing, extra, changed; };
struct changes compare_topics(const struct topics *expected, const struct topics *actual);
int same_content(struct changes differences);
int same_sequence(const struct topics *a, const struct topics *b);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-diff.c</summary>

```c
#include "topic-diff.h"
#include <string.h>

struct changes compare_topics(const struct topics *expected, const struct topics *actual)
{
    struct changes result = {0};
    for (size_t i = 0; i < expected->count; ++i) {
        const struct topic *t = &expected->rows[i];
        const struct topic *hit = by_number(actual, t->number);
        if (!hit)
            ++result.missing;
        else if (strcmp(t->title, hit->title))
            ++result.changed;
    }
    /* A scan over expected rows alone cannot see unexpected numbers. */
    for (size_t i = 0; i < actual->count; ++i)
        if (!by_number(expected, actual->rows[i].number))
            ++result.extra;
    return result;
}

int same_content(struct changes d)
{
    return !d.missing && !d.extra && !d.changed;
}

int same_sequence(const struct topics *a, const struct topics *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].number != b->rows[i].number ||
            strcmp(a->rows[i].title, b->rows[i].title))
            return 0;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `check-unchanged.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-unchanged.c topic-list.c topic-diff.c -o check-unchanged.exe
.\check-unchanged.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-unchanged.c topic-list.c topic-diff.c -o check-unchanged
./check-unchanged
echo $?
```

**Expected result**

![Check the decision and the status. Exit status    0](../../../assets/illustrations/c-workshop/score-series/outline-test-01-result.svg)

Both values are one. The status is zero because the two answers agree.

**Try it yourself.** Change the expected answer to zero without changing the function. Recompile. The printed answers should differ and the exit status should be one. Restore the original expectation and run the check again.

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](00-files.md) · [Episode 493](../../../videos/scripts/meet-umicom/493-one-decision.md) · [Next](02-a-good-refusal.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a prediction with the value returned by a C function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Write a test for one decision

The printer sends four labels back. You have checked them. Nothing is missing, nothing is extra and all the words agree. Now suppose someone changes the function that decides whether to accept the labels. How would you notice if it refused that perfectly good set?

## 1. Make the prediction before opening the editor

Write three zeroes under Missing, Extra and Wording. We expect the function to accept the set. In the example, `1` means yes and `0` means no. A **unit test** is a small program that checks one part of a program in isolation. We can supply the three counts directly without opening a file.

![The test supplies zero missing, zero extra and zero changed captions.](../../../assets/illustrations/office-video/test-one-decision-desk.png)

## 2. Save `one-decision.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Differences clean = {0, 0, 0};
    int expected = 1;
    int actual = labels_agree(clean);
    if (actual != expected) {
        printf("FAIL  Expected %d  Received %d\n", expected, actual);
        return 1;
    }
    puts("PASS  No differences");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-decision.c check-labels.c album.c -o one-decision.exe
.\one-decision.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-decision.c check-labels.c album.c -o one-decision
./one-decision
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  No differences
```

The test compares `actual` with a value we chose independently. The function returns 1 for agreement. The program returns 0 to the operating system when the check succeeds. They answer different questions. We link `album.c` because another function in `check-labels.c` uses it.

![Both answers are 1 so the condition for failure is false.](../../../assets/illustrations/office-video/test-one-decision-result.png)

## 5. Try one change

Open [the function](00-files.md#check-labelsc). Find the three conditions it checks. Cover the listing again. What answer do you expect if exactly one photograph is missing?

[Previous](00-files.md) · [Next](02-a-good-refusal.md) · [Course contents](index.md) · [Office conversation 493](../../../videos/scripts/meet-umicom/493-one-decision.md)

-->
