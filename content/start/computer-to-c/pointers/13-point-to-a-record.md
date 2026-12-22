<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/13-point-to-a-record.md

PURPOSE:
Explain how to access a field through a pointer using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Access a field through a pointer

A record holds the original position and the score. This time a pointer identifies the record to edit. We can reach one field through that pointer.

## 1. Choose a single field

The object `row` is a complete structure. Read its score directly as `row.score`. The declaration of `p` stores the address of the record.

### field.c

[Save field.c](../../../labs/native/score-series/field.c)

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result row = {1, 72};
    struct result *p = &row;
    printf("Before: %d\n", row.score);
    p->score = 73;
    printf("Entry %d: %d\n", row.position, row.score);
    return 0;
}
```

## 2. Two routes to one field

The expression `p->score` means `(*p).score`. The parentheses tell C to follow the pointer first and then select the member. The arrow combines these operations.

![Two routes to one field. The dot starts with an object. The arrow starts with a pointer.](../../../assets/illustrations/c-workshop/score-series/pointer-13-trace.svg)

The assignment updates the existing record. The integer identifying the original position stays unchanged. As with other pointer operations, `p` must designate a valid object.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra field.c -o field.exe
.\field.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra field.c -o field
./field
```

![Read the record again. The assignment affects one member of the original record.](../../../assets/illustrations/c-workshop/score-series/pointer-13-result.svg)

Expect `Before: 72` followed by `Entry 1: 73`. Replace the arrow expression with `(*p).score` and rebuild. Both spellings should give the same result.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](12-keep-storage-alive.md) · [Episode 99](../../../videos/scripts/meet-umicom/99-which-record.md) · [Next](14-find-a-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a pointer to a structure and select one member.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Select one member of a picture record

Picture 5 shows Bay 2. The number 5 identifies the picture. The digit 2 belongs to its caption. To keep those facts together, we can define a record.

## 1. Read the record

In C a **structure**, written `struct`, groups related pieces of information. Each piece is a **member**. Here `id` holds one integer and `caption` has space for twelve bytes. The semicolon after the closing brace finishes the type declaration.

![The arrow reaches the same caption member as the dot on picture.](../../../assets/illustrations/office-video/record-arrow.png)

Use a dot when you have the structure itself, as in `picture.id`. Use the arrow `->` when you have a pointer to the structure. Type a minus sign followed by a greater-than sign.

## 2. Save field.c

```c
#include <stdio.h>

struct Picture {
    int id;
    char caption[12];
};

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    struct Picture *selected = &picture;

    printf("%d: %s\n", selected->id, selected->caption);
    selected->caption[4] = '3';
    printf("%d: %s\n", picture.id, picture.caption);
    return 0;
}
```

`selected->caption` means `(*selected).caption`. First reach the structure, then choose its caption. The brackets in `selected->caption[4]` pick the digit in this particular string.

## 3. Check the picture number

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra field.c -o field.exe
.\field.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra field.c -o field
./field
```

![The character at index 4 changes while the identifier stays 5.](../../../assets/illustrations/office-video/record-update.png)

Expect `5: Bay 2` followed by `5: Bay 3`. The first line uses the pointer. The second reads the same record through its original name.

## 4. Change the other member

Just before the final `printf`, add `selected->id = 7;`. Rebuild. You should now see `7: Bay 3` on the second line. If the compiler objects to the dot or arrow, look at the declaration on the left of it. Which name has a star in its declaration?

[Read about returning a structure from a function](../../../lessons/learning-c/12-structures-and-complete-results.md).

[Previous](12-keep-storage-alive.md) · [Next · How do I find picture 5 after the list changes order?](14-find-a-picture.md) · [Course contents](index.md)

[Read the office conversation for episode 99](../../../videos/scripts/meet-umicom/99-which-record.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
