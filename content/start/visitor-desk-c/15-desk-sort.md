<!--
Umicom Bits2Banking
File: content/start/visitor-desk-c/15-desk-sort.md

PURPOSE:
Teach sort a copy by insertion with a runnable program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort a copy by insertion

[C fundamentals and data structures](index.md) · Lesson 15 of 22

Insertion sort maintains an ordered prefix. Save the next value, make room for it and insert it where it belongs.

## 1. Prepare the source

Open the practice folder you used for [your first C program](../first-workspace/04-save-hello.md). Type the listing in a plain text editor or use the source link.

[Save insert_copy.c](../../labs/native/c-workshop/insert_copy.c)

```c
#include <stdio.h>

int main(void)
{
    const int a[] = {72, 73, 33};
    int b[3];
    for (int i = 0; i < 3; ++i) {
        int j = i;
        while (j > 0 && b[j - 1] > a[i]) {
            b[j] = b[j - 1];
            --j;
        }
        b[j] = a[i];
    }
    for (int i = 0; i < 3; ++i)
        printf("%d %d\n", a[i], b[i]);
    return 0;
}
```

## 2. Compile and run

Choose your terminal. Enter one line at a time in the folder containing the source. Stop on a compiler error and check the first diagnostic. The last command shows the exit status. Expect zero for this first run.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic insert_copy.c -o insert_copy.exe
.\insert_copy.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic insert_copy.c -o insert_copy
./insert_copy
echo $?
```

## 3. Follow the result

```text
72 33
73 72
33 73
```

![Expected terminal display for insert_copy.c](../../assets/illustrations/c-workshop/insert_copy/output.svg)

The first insertion skips the while body. For 33, both previous values move one place to the right. The original array remains untouched.

## 4. Try one change

Use 33, 72, 73 in that order. Count the moves inside the while loop. Save any edits and compile again.

**Check your answer**

No earlier value needs shifting. Both columns agree.

[Previous](14-desk-undo.md) · [Next · Find the first occurrence](16-desk-search.md)

<!-- The original description is retained with the earlier lesson below.

Keep queue order intact while preparing a sorted report using insertion sort.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sort a copy with insertion sort

The person calling visitors needs the original order. The person checking which ticket numbers were issued wants them in numerical order. Can we prepare a report without changing who goes first?

In **insertion sort**, the left part of the list is already sorted. Take the next value, make room for it and put it in its place.

## 1. Insert each number into the report

Create `desk-sort.c` in your practice folder. Type the complete example and save it.

```c
#include <stdio.h>

int main(void)
{
    const int arrivals[] = {42, 17, 31, 17};
    enum { count = sizeof arrivals / sizeof arrivals[0] };
    int report[count];
    for (size_t i = 0; i < count; ++i) {
        int value = arrivals[i];
        size_t place = i;
        while (place > 0 && report[place - 1] > value) {
            report[place] = report[place - 1];
            --place;
        }
        report[place] = value;
    }
    printf("First arrival: %d\n", arrivals[0]);
    for (size_t i = 0; i < count; ++i) {
        printf("%d\n", report[i]);
    }
    return 0;
}
```

## 2. Compile and run

In PowerShell, type each line separately. If GCC reports an error or returns a nonzero number, [check the first message](../first-workspace/06-compiler-messages.md) before running the program.

```powershell
gcc -std=c17 -Wall -Wextra desk-sort.c -o desk-sort.exe
$LASTEXITCODE
.\desk-sort.exe
```

In Bash on Ubuntu use `gcc -std=c17 -Wall -Wextra desk-sort.c -o desk-sort`. If it succeeds, run `./desk-sort`.

![Only the report is sorted. The original first arrival is still 42.](../../assets/illustrations/first-programs/desk-sort.png)

## 3. Follow the result

Start with 42. Insert 17 by shifting 42 one place right. For 31, shift 42 again and stop at 17. The last 17 goes after the first because the comparison moves only larger values.

The `&&` operator checks its left side first. If `place` is zero, C skips the other side. That keeps `place - 1` out of the array lookup at the left edge. The original queue still begins with 42.

## 4. Try one change

On paper, trace `{4, 3, 2, 1}`. Count the shifts at each insertion. You should get 0, 1, 2 and 3. Repeat with `{1, 2, 3, 4}`. The contrast explains why insertion sort is useful on small, nearly ordered lists but can take many shifts on larger reversed lists.

[Previous](14-desk-undo.md) · [Next · Find the first matching ticket](16-desk-search.md) · [Course contents](index.md)

-->
