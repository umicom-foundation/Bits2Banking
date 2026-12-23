<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/04-find-one-print.md

PURPOSE:
Trace a linear search and stop on the first matching number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a linear search

**When can the search stop?**

## 1. Trace one comparison

Start with the first number in the outline extract. Compare it with 43. If it differs, move down one row. Write down every number you inspect up to and including the one you want.

![Look for 43. 43     match](../../../assets/illustrations/c-workshop/score-series/outline-key-04-trace.svg)

## 2. Read `trace-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [trace-topic.c](../../../labs/native/score-series/trace-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    int wanted = 43;
    for (size_t i = 0; i < outline.count; ++i) {
        printf("Checking %d\n", outline.rows[i].number);
        if (outline.rows[i].number == wanted) {
            puts(outline.rows[i].title);
            return 0;
        }
    }
    puts("Outside this extract");
    return 0;
}
```

This is a linear search. It visits one element at a time. When the number matches, the program prints the title and returns immediately. The message after the loop is reached only when the search has examined every entry without finding the number.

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

## 3. Build and check the result

Choose one terminal in the folder containing `trace-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra trace-topic.c topic-list.c -o trace-topic.exe
.\trace-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra trace-topic.c topic-list.c -o trace-topic
./trace-topic
echo $?
```

**Expected result**

![Read the trace. Nested loops](../../../assets/illustrations/c-workshop/score-series/outline-key-04-result.svg)

The program inspects 41, 42 and 43. It prints `Nested loops` without inspecting 50.

**Try it yourself.** Change `wanted` to 49. Count how many comparisons the program prints. Look up lesson 49 in the full outline. What can we conclude from the message `Outside this extract`?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](03-four-caption-cards.md) · [Episode 464](../../../videos/scripts/meet-umicom/464-find-one-print.md) · [Next](05-both-entrances.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace a linear search until the first matching number is found.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Search the cards one at a time

The note from reception says 44. There is no slot number. Write the requested number on a separate slip so it stays the same while you move along the tray.

## 1. Predict the checks

In the four-card example, each number appears once. Start with 8. Is it 44? Move on to 30 and then to 44. This is a linear search. The operator `==` asks whether two values are equal.

![The third comparison finds 44 after checking 8 and 30.](../../../assets/illustrations/office-video/match-find-one-print-desk.png)

## 2. Save `find-one-print.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Card {
    int number;
    char caption[12];
};

int main(void)
{
    const struct Card guide[] = {
        {8, "East entry"}, {30, "Lift"}, {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof guide / sizeof guide[0];
    int wanted = 44;
    for (size_t i = 0; i < count; ++i) {
        printf("Checking %d\n", guide[i].number);
        if (guide[i].number == wanted) {
            puts(guide[i].caption);
            return 0;
        }
    }
    puts("No matching photo");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-one-print.c -o find-one-print.exe
.\find-one-print.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-one-print.c -o find-one-print
./find-one-print
```

## 4. Check the result

Compare your terminal with this example.

```text
Checking 8
Checking 30
Checking 44
Lift lobby
```

The line beginning with `Checking` shows how far the search went. The first two comparisons are false. The third is true. The program prints the caption and returns from `main`, leaving 21 untouched. Only a search that runs out of cards reaches the final message.

![The first match prints Lift lobby. No check of photo 21 follows.](../../../assets/illustrations/office-video/match-find-one-print-result.png)

## 5. Try one change

Try 8, then 21, then 99. Write down the number of checks for each before running the example. Expect one, four and four. Only the request for 99 should reach the final message.

[Previous](03-four-caption-cards.md) · [Next](05-both-entrances.md) · [Course contents](index.md) · [Office conversation 464](../../../videos/scripts/meet-umicom/464-find-one-print.md)

-->
