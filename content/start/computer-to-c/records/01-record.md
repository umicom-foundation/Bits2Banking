<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/01-record.md

PURPOSE:
Keep an original position and score together and print them as one record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a position and a score in one record

The [sorting exercise](../pointers/32-sort-the-sheet.md) printed `3: 33` first. The score was 33. The 3 tells us which entry it was before sorting. The [file checker](../pointers/37-check-the-sheet.md) compared text with a known answer. Now we want to understand the parts of a line.

## 1. Read the two fields

Draw a box with two spaces. Label the first `position` and the second `score`. One set of related values is called a **record**. Each named part is a **field**. In C a `struct` lets us describe the fields together.

![Two fields in one row. Both fields remain together when a row moves.](../../../assets/illustrations/c-workshop/score-series/record-01-trace.svg)

## 2. Follow the braces

The definition ends with a semicolon after the closing brace. It describes the type. The declaration of `row` makes one record of that type. The initializer supplies 3 for the first field and 33 for the second.

Save [the complete entry.c example](../../../labs/native/score-series/entry.c) in the [practice folder](index.md), or type the following program and save it as `entry.c`.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result row = {3, 33};
    printf("Position: %d\n", row.position);
    printf("Score: %d\n", row.score);
    printf("%d: %d\n", row.position, row.score);
    return 0;
}
```

The dot selects a field. In the last call to `printf`, the colon and space come from the format string. Neither integer stores the punctuation.

## 3. Build and check the result

Choose one terminal in the folder containing `entry.c`. If the compiler reports an error, correct it before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra entry.c -o entry.exe
.\entry.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra entry.c -o entry
./entry
```

![Print the fields. The last line combines two field values with punctuation.](../../../assets/illustrations/c-workshop/score-series/record-01-result.svg)

Change only 33 to 73 in the initializer. Save, rebuild and run. The first line should stay the same. If it changes, check the order of the two numbers inside the braces.

[Previous](../pointers/37-check-the-sheet.md) · [Episode 121](../../../videos/scripts/meet-umicom/121-new-photograph.md) · [Next](02-separator.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a known answer with a record that has two named fields.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What is a record?

You took a photograph of the south gate this morning. Add it to yesterday’s list and the [checker from the last lesson](../pointers/37-check-the-sheet.md) reports an extra line. It was asked to check an exact copy. Today you want to accept new pictures too.

![A fourth picture with ID 12 appears below the three familiar captions.](../../../assets/illustrations/office-video/unseen-photo.png)

## Read the line aloud

1. Read `12: South gate` as “Picture number twelve, titled South gate”.
2. Cover `12`. You still know the title, but which picture should the editor open? The number is an **identifier**, or ID.
3. Cover the title. You know which picture to open but have no caption to show.

One entry describing one picture is a **record**. Each named part is a **field**. We can keep the fields together in a C structure.

## Create your first picture

Open the [practice folder](index.md). Save the following as `picture.c`. The program starts with the two values already in memory. You won’t need a text file yet.

```c
#include <stdio.h>

struct Picture {
    int id;
    char title[12];
};

int main(void)
{
    struct Picture photo = {12, "South gate"};
    printf("Picture ID: %d\n", photo.id);
    printf("Title: [%s]\n", photo.title);
    printf("%d: %s\n", photo.id, photo.title);
    return 0;
}
```

The structure defines space for a whole number and a short string. The dot in `photo.id` selects one field. The last call to `printf` adds the colon and the space when it prints the line. Neither field has to store that separator.

## Build and run

Choose the commands for your terminal. If the compiler reports an error, correct it and compile again before running the program.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra picture.c -o picture.exe
.\picture.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra picture.c -o picture
./picture
```

![The program shows the ID and title separately and prints them together on the last line.](../../../assets/illustrations/office-video/unseen-fields.png)

Change just `12` to `15`. Save, compile and run again. The first and last lines should change. Why is the middle line identical? Its only value comes from `photo.title`.

[Previous](index.md) · [Next · Where does the caption begin?](02-separator.md) · [Course contents](index.md)

[Read the office conversation for episode 121](../../../videos/scripts/meet-umicom/121-new-photograph.md) · [Compare the ID rule in five languages](25-compare-digits.md)

-->
