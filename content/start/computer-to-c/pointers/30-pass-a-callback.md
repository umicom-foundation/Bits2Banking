<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/30-pass-a-callback.md

PURPOSE:
Explain how to pass a callback into a loop using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Pass a callback into a loop

A callback is a function supplied for another part of a program to call. Here one function visits the scores in order. A second decides how to display each one.

## 1. Locate the call inside the loop

Read the last argument to `visit`. The caller passes the function name `print_score`. Using its name this way lets the loop decide when to call it.

### visit-scores.c

[Save visit-scores.c](../../../labs/native/score-series/visit-scores.c)

```c
#include <stdio.h>

void visit(const int *scores, size_t count, void (*show)(int))
{
    for (size_t i = 0; i < count; ++i)
        show(scores[i]);
}

void print_score(int score)
{
    printf("Score: %d\n", score);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    visit(scores, sizeof scores / sizeof scores[0], print_score);
    return 0;
}
```

## 2. Pass the function to the loop

The parameter `show` holds that function pointer. Each trip through the loop supplies one integer to `show`. The expression `scores[i]` selects the current value.

![Pass the function to the loop. The name is passed once and called three times.](../../../assets/illustrations/c-workshop/score-series/pointer-30-trace.svg)

The visit function knows how many elements to process. The display function knows what to print for one element. You can change the formatting without changing the array traversal.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra visit-scores.c -o visit-scores.exe
.\visit-scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra visit-scores.c -o visit-scores
./visit-scores
echo $?
```

![Read the order of the calls. The traversal determines the order of the output.](../../../assets/illustrations/c-workshop/score-series/pointer-30-result.svg)

Expect three lines beginning with `Score:`. Try passing 2 as the count. Only the first two scores should appear. Never supply a count larger than the array.

[Check a tie](../../../simple-steps/check-picture-order.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](29-select-a-function.md) · [Episode 114](../../../videos/scripts/meet-umicom/114-one-loop.md) · [Next](31-check-a-callback.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a callback to format each picture in a single walk through an array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the caller choose what happens in a loop

A picture report has three lines. Sometimes you need to read the titles. Sometimes you need the length of each one. Do we need to write the loop twice?

## 1. Separate the visit from the action

![Main supplies an action that report calls for every title.](../../../assets/illustrations/office-video/report-action.png)

A **callback** is a function we give to another function to call when needed. Here `report` calls it once per title, before `report` returns. We can change what happens on each visit by supplying a different function.

## 2. Save visit-titles.c

```c
#include <stdio.h>
#include <string.h>

typedef void (*Display)(const char *);

static void full(const char *title)
{
    puts(title);
}

static void length(const char *title)
{
    printf("%zu bytes\n", strlen(title));
}

static void report(const char *const titles[], size_t count, Display show)
{
    for (size_t i = 0; i < count; ++i) {
        show(titles[i]);
    }
}

int main(void)
{
    const char *titles[] = {"Bay 2", "East door", "North entry"};
    size_t count = sizeof titles / sizeof titles[0];

    report(titles, count, full);
    report(titles, count, length);
    return 0;
}
```

`typedef` gives a type a shorter name. `Display` is the function pointer type from the last lesson. In `Display show`, `show` is the parameter's name. The two uses of `const` in `const char *const titles[]` keep the helper from changing the letters or replacing the entries through that parameter.

## 3. Follow the visits

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra visit-titles.c -o visit-titles.exe
.\visit-titles.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra visit-titles.c -o visit-titles
./visit-titles
```

![The second caption East door corresponds to 9 bytes in the second pass.](../../../assets/illustrations/office-video/report-lines.png)

The program prints the left column first, then the right. In the first call `show` refers to `full`. In the second it refers to `length`. We pass the function names without calling them. The loop supplies one title for each call.

## 4. Add a fourth title

After `"North entry"` add `, "West door"` inside the braces. Rebuild. Expect four titles and then four sizes. The last size should be 9 bytes. If you only see three entries per pass, check that `count` comes from the array in `main`.

[See how a native reader accepts a different function during a test](../../../lessons/learning-c/13-function-pointers-and-test-doubles.md).

[Previous](29-select-a-function.md) · [Next · How can I check a report without reading every line?](31-check-a-callback.md) · [Course contents](index.md)

[Read the office conversation for episode 114](../../../videos/scripts/meet-umicom/114-one-loop.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
