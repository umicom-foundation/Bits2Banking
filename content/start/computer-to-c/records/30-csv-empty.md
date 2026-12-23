<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/30-csv-empty.md

PURPOSE:
Measure both unquoted fields without discarding empty fields.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep empty CSV fields visible

Compare `1,0` with `1,`. The first contains a score of zero. The second ends immediately after the separator. We must recognise the missing value before converting the text.

## 1. Count both sides

In this first exercise both fields are unquoted. Check that the line has exactly one comma. The distance from the start to the comma is the left length. The string after the comma supplies the right length.

![Count characters in each field. 1,          1          0](../../../assets/illustrations/c-workshop/score-series/record-30-trace.svg)

## 2. Read `empty-field.c`

Save [empty-field.c](../../../labs/native/score-series/empty-field.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

static void sizes(const char *text)
{
    const char *comma = strchr(text, ',');
    if (!comma || strchr(comma + 1, ',')) {
        puts("Expected two plain fields");
        return;
    }
    printf("[%s] Left: %td  Right: %zu\n", text, comma - text,
           strlen(comma + 1));
}

int main(void)
{
    sizes("1,72");
    sizes("1,");
    sizes(",72");
    sizes(",");
    return 0;
}
```

A delimiter at the beginning leaves the first field empty. One at the end leaves the second field empty. With the comma alone there are two fields of length zero.

## 3. Build and check the result

Choose one terminal in the folder containing `empty-field.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra empty-field.c -o empty-field.exe
.\empty-field.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra empty-field.c -o empty-field
./empty-field
echo $?
```

![Keep the empty field. \[1,\] Left: 1  Right: 0](../../../assets/illustrations/c-workshop/score-series/record-30-result.svg)

Change `"1,"` to `"1,0"`. The right length becomes one. Add a second comma and observe the refusal. We need a different rule before we can handle a comma inside quotes.

[Practice guide](../../../simple-steps/check-csv-captions.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](29-csv-header.md) · [Episode 146](../../../videos/scripts/meet-umicom/146-empty-column.md) · [Next](31-csv-comma.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count empty fields in a plain row without losing their positions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
