<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/07-first-element.md

PURPOSE:
Explain how to pass an array and its length using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Pass an array and its length

When we pass an array in this call, the function receives a pointer to its first element. The number of elements has to reach the function another way.

## 1. Pass the element count

Find `scores` in `main`. The declaration creates three integers. In this scope `sizeof scores` measures the complete array. Divide by the size of one element.

### first-score.c

[Save first-score.c](../../../labs/native/score-series/first-score.c)

```c
#include <stdio.h>

void show(const int *values, size_t count)
{
    if (count != 0)
        printf("First: %d of %zu entries\n", *values, count);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    show(scores, sizeof scores / sizeof scores[0]);
    return 0;
}
```

## 2. What crosses the function boundary?

The first argument gives the address of the first element. The second gives the count we calculated while the full array was available.

![What crosses the function boundary? The caller sends two arguments.](../../../assets/illustrations/c-workshop/score-series/pointer-07-trace.svg)

The function checks that `count` is nonzero before reading `*values`. The caller must supply a count that agrees with the accessible elements. `sizeof values` here would measure a pointer.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra first-score.c -o first-score.exe
.\first-score.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra first-score.c -o first-score
./first-score
```

![Change the array length. The first element stays in place. The count changes.](../../../assets/illustrations/c-workshop/score-series/pointer-07-result.svg)

Expect `First: 72 of 3 entries`. Add 100 as a fourth initialiser. After rebuilding, the first value stays 72 and the count becomes 4. With a count of zero this function prints nothing.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](06-no-selection.md) · [Episode 93](../../../videos/scripts/meet-umicom/93-first-width.md) · [Next](08-step-through-an-array.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pass an array to a function with the number of elements it may read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Pass the first width and the count

The picture list has three widths. A helper will print them. What does that helper need to know before it reads the first one?

## 1. Number the positions

An **array** keeps elements of the same type next to one another. An **index** tells you how many steps to take from the beginning. Put your finger on 900. You took zero steps to reach the first item, so its index is 0.

![Indexes 0, 1 and 2 store widths of 900, 901 and 1280 pixels.](../../../assets/illustrations/office-video/width-first.png)

## 2. Save widths.c

```c
#include <stdio.h>

static void show(const int *width, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        printf("Picture %zu: %d px\n", i + 1, width[i]);
    }
}

int main(void)
{
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];

    show(widths, count);
    return 0;
}
```

In `main`, `sizeof widths` gives the size of the whole array in bytes. Divide by the size of one element to get three. `size_t` holds a size or a count. Use `%zu` to print it.

When we pass `widths` to `show`, C supplies a pointer to the first element. The pointer alone doesn't tell `show` how many elements it can read. That's why we also pass `count`. Inside `show`, `sizeof width` would measure the pointer.

## 3. Follow the index

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra widths.c -o widths.exe
.\widths.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra widths.c -o widths
./widths
```

![The count of three permits exactly three reads in show.](../../../assets/illustrations/office-video/width-count.png)

The first row reads `width[0]` but prints `i + 1` so the person reading the sheet sees **Picture 1**. Index 2 gives **Picture 3**. The test `i < count` then fails at 3.

## 4. Limit the sheet to two pictures

Change the call to `show(widths, 2);`. To keep the calculated count in use, add `printf("Available: %zu\n", count);` just before the call. Expect three available and two printed. Never give the helper a count larger than the available range.

[Review arrays and valid positions](../../../lessons/learning-c/09-arrays-and-valid-positions.md).

[Previous](06-no-selection.md) · [Next · Does adding one always move us one byte?](08-step-through-an-array.md) · [Course contents](index.md)

[Read the office conversation for episode 93](../../../videos/scripts/meet-umicom/93-first-width.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
