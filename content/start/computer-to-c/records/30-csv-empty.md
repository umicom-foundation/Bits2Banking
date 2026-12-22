<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/30-csv-empty.md

PURPOSE:
Count empty fields in a plain row without losing their positions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the place of an empty field

The editor hasn’t entered a title for picture 5. If we drop every empty value, how will we tell the difference between a missing ID and a missing caption?

![The second row has no caption and the third has no ID.](../../../assets/illustrations/office-video/csv-empty.png)

## Draw the fields

1. Write `5,`. Draw a box on either side of the comma. Put 5 in the first box and leave the second empty.
2. Write `,Bay 2`. This time the first box is empty.
3. Write `5,,Bay 2`. Two commas give you three boxes, including an empty one in the middle.

## Print the boxes as brackets

Save `plain-fields.c`. The loop starts with the first field already open. When it sees a comma it closes the current field and opens the next one. It makes no assumptions about what belongs between the brackets.

```c
#include <stdio.h>

static void show(const char *line)
{
    size_t fields = 1;
    printf("1 [");
    for (const char *p = line; *p != '\0'; ++p) {
        if (*p == ',') {
            printf("] %zu [", ++fields);
        } else {
            putchar(*p);
        }
    }
    printf("]  (%zu fields)\n", fields);
}

int main(void)
{
    show("5,Bay 2");
    show("5,");
    show(",Bay 2");
    show("5,,Bay 2");
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra plain-fields.c -o plain-fields.exe
.\plain-fields.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra plain-fields.c -o plain-fields
./plain-fields
```

![The last example keeps an empty second field and a third field containing Bay 2.](../../../assets/illustrations/office-video/csv-count.png)

Compare the positions of `[]` on lines two and three. The last example has a third field. Taking the first two nonempty words would hide that extra column.

Try `show(",");` inside `main`. Expect two empty fields. This demonstration is for **unquoted** fields only. Put `8,East, door` through the same loop. If the comma belongs to the caption, we’ll need a way to mark it.

[Previous](29-csv-header.md) · [Next · Does this comma start another column?](31-csv-comma.md) · [Course contents](index.md)

[Read the office conversation for episode 146](../../../videos/scripts/meet-umicom/146-empty-column.md) · [Picture record reference](../../../wiki/picture-records.md)
