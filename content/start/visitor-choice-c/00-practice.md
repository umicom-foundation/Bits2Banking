<!--
Umicom Bits2Banking
File: content/start/visitor-choice-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for occurrences.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare occurrences.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save occurrences.c](../../labs/native/c-workshop/occurrences.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    const char text[] = "hello, world";
    const char target = 'l';
    size_t positions[sizeof text];
    size_t count = 0;

    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (text[i] == target) {
            positions[count] = i;
            ++count;
        }
    }

    printf("Matches: %zu\n", count);
    for (size_t j = 0; j < count; ++j) {
        printf("%zu -> %zu\n", j + 1, positions[j]);
    }

    size_t choice = 2;
    if (choice == 0 || choice > count) {
        puts("No such match");
        return 1;
    }
    size_t index = positions[choice - 1];
    printf("Selected: text[%zu] = %c\n", index, text[index]);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic occurrences.c -o occurrences.exe
.\occurrences.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic occurrences.c -o occurrences
./occurrences
echo $?
```

## Expected output

```text
Matches: 3
1 -> 2
2 -> 3
3 -> 10
Selected: text[3] = l
```

![Expected PowerShell output for occurrences.c](../../assets/illustrations/c-workshop/occurrences/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-same-name.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use a plain text editor and a terminal. You don't need a window library for this chapter. If PowerShell can't find GCC, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). To practise saving, compiling and running a file first, [try the greeting](../first-workspace/04-save-hello.md).

## Prepare a folder

Use the folder from your [earlier visitor exercises](../visitor-search-c/00-practice.md), or make a fresh folder for this series. Choose just one of these blocks. If a folder called TicketChoice exists, look inside before using it. Keep your earlier files.

**PowerShell**

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name TicketChoice
Set-Location .\TicketChoice
Get-Location
gcc --version
```

**Bash on Ubuntu**

```bash
cd "$HOME"
mkdir TicketChoice && cd TicketChoice
pwd
gcc --version
```

The drawings use a short sample prompt. Keep your own folder. Type the command that comes after the prompt.

## Make the six-request file

Save the following as `twins.txt` in your practice folder. The file contains six fictional requests. Put the name and quantity on separate lines. Press Enter once after the final 4. Use plain UTF-8 without a byte order mark.

```text
Nura
2
Sam Lee
1
Sami Lee
2
Dana
2
Sam Lee
3
Sam Li
4
```

Check what you saved with `Get-Content -LiteralPath .\twins.txt` in PowerShell or `cat twins.txt` in Bash. The two Sam Lee requests start on lines 3 and 9. Count pairs of lines, beginning at one, to find their tickets.

| Ticket | Name | Copies |
| ---: | --- | ---: |
| 1 | Nura | 2 |
| 2 | Sam Lee | 1 |
| 3 | Sami Lee | 2 |
| 4 | Dana | 2 |
| 5 | Sam Lee | 3 |
| 6 | Sam Li | 4 |

## Which files will I need?

- The first two examples and exercise 4 stand alone. For exercise 3, keep `request.h`, `desk.h` and the [name index files](../visitor-index-c/00-practice.md) together.
- From exercise 5 save the two listings below. You also need `request.h` and `desk.h`. The last program reads a file and terminal input, so it needs the [four pairs of files for answer, copies, request and desk](../visitor-search-c/00-practice.md) as well.
- Use the exact compile command under each example. Compiling all the example files together would give you several functions called `main`.

## Check a ticket

Here the printed number is the position in this particular file, starting at one. Use the same list throughout a search. If the file is replaced or reordered, set the old choice aside and ask again.

### ticket_choice.h

```c
#ifndef VISITOR_TICKET_CHOICE_H
#define VISITOR_TICKET_CHOICE_H

#include "desk.h"

enum Selection { SELECTED, BAD_TICKET, OUT_OF_RANGE, OTHER_NAME };

/* Use complete, terminated text from the same desk snapshot.
   A rejected choice leaves the caller's row unchanged. */
enum Selection choose_ticket(const struct Desk *desk, const char *name,
                             const char *ticket, size_t *row);

#endif
```

### ticket_choice.c

```c
#include <string.h>
#include "ticket_choice.h"

enum Selection choose_ticket(const struct Desk *desk, const char *name,
                             const char *ticket, size_t *row)
{
    /* Accept the printed spelling only. No spaces, signs or leading zero.
       Two digits cover every position at this ten-request desk. */
    if (ticket[0] < '1' || ticket[0] > '9') {
        return BAD_TICKET;
    }
    size_t number = (size_t)(ticket[0] - '0');
    if (ticket[1]) {
        if (ticket[1] < '0' || ticket[1] > '9' || ticket[2]) {
            return BAD_TICKET;
        }
        number = number * 10 + (size_t)(ticket[1] - '0');
    }
    if (desk->used > DESK_LIMIT || number > desk->used) {
        return OUT_OF_RANGE;
    }
    size_t candidate = number - 1;
    if (strcmp(desk->rows[candidate].name, name) != 0) {
        return OTHER_NAME;
    }
    *row = candidate;
    return SELECTED;
}
```

If you see a message about a missing header, check the spelling and folder. If the linker cannot find `choose_ticket`, include `ticket_choice.c` in the same compile command as the exercise.

[Start with the two slips](01-same-name.md) · [Chapter contents](index.md)

-->
