<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for classify_character.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare classify_character.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save classify_character.c](../../labs/native/c-workshop/classify_character.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    const char text[] = "HI!";
    unsigned marks = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
        case '!':
        case ',':
            ++marks;
            puts("Punctuation");
            break;
        default:
            printf("Other: %c\n", text[i]);
            break;
        }
    }
    printf("Marks: %u\n", marks);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic classify_character.c -o classify_character.exe
.\classify_character.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic classify_character.c -o classify_character
./classify_character
echo $?
```

## Expected output

```text
Other: H
Other: I
Punctuation
Marks: 1
```

![Expected PowerShell output for classify_character.c](../../assets/illustrations/c-workshop/classify_character/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-ask-again.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the command reader.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the practice folder from [the file exercises](../visitor-files-c/00-practice.md). The earlier pages contain the complete listings. You can also use the example files in the menu learning pack. Keep just one copy of each file in your folder.

| Keep these files together | What they do |
| --- | --- |
| [answer.h, answer.c, copies.h, copies.c](../reading-input-c/00-practice.md) | Read one whole line and check a quantity. |
| [request.h and request.c](../visitor-rows-c/00-practice.md#requesth) | Combine one name and one quantity. |
| [desk.h and desk.c](../visitor-files-c/00-practice.md#deskh) | Keep a checked list of up to ten requests. |

## Check the folder

Open the terminal you used for the last exercise. If you have a new window, change to your practice folder first. The commands below assume the original name. If GCC is missing in PowerShell, [check the two compiler screens](../first-workspace/02-find-gcc.md).

**PowerShell**

```powershell
Set-Location "$HOME\VisitorInput"
Get-ChildItem -Name
Get-Content -LiteralPath .\visitors.txt
gcc --version
```

**Bash on Ubuntu**

```bash
cd "$HOME/VisitorInput"
ls
cat visitors.txt
gcc --version
```

Check for the eight files in the table. The contents of `visitors.txt` should read

```text
Islam Ali
2
Sara
3
```

Keep a newline after the last digit. You'll also use `morning list.txt` in lesson 6. If either file is missing, [prepare the practice files](../visitor-files-c/00-practice.md). Use a separate practice folder if you want to keep your previous changes.

Use one main program at a time. If you see a message about multiple definitions of `main`, look at the compiler command. A wildcard such as `*.c` may be picking up the other practice programs. Copy the file list from the lesson you're following.

[Ask for a second name](01-ask-again.md)

## Before lesson 7

Save these two files alongside the other eight. One declares the choices. The other reads a whole line before it decides which choice you made.

### menu.h

```c
#ifndef VISITOR_DESK_MENU_H
#define VISITOR_DESK_MENU_H

#include <stdio.h>

enum Choice { FIND_NAME, SHOW_LIST, RELOAD, QUIT, RETRY, INPUT_ENDED, FAILED };

/* Read exactly one menu answer. Callers decide whether to ask again. */
enum Choice read_choice(FILE *input);

#endif
```

### menu.c

```c
#include "answer.h"
#include "menu.h"

enum Choice read_choice(FILE *input)
{
    char command[2];
    enum Answer result = read_answer(input, command, sizeof command);
    if (result == END_OF_INPUT) {
        return INPUT_ENDED;
    }
    if (result == IO_FAILURE || result == UNFINISHED) {
        return FAILED;
    }
    if (result != COMPLETE) {
        return RETRY;
    }
    switch (command[0]) {
    case 'n': case 'N': return FIND_NAME;
    case 'l': case 'L': return SHOW_LIST;
    case 'r': case 'R': return RELOAD;
    case 'q': case 'Q': return QUIT;
    default:            return RETRY;
    }
}
```

## Follow one command

Type `L` and press Enter when the finished program is waiting for a command. `read_answer` will finish the line. The switch in `read_choice` will return `SHOW_LIST`. The program that called it can now decide what to print.

`RETRY` lets a person correct a bad command. `INPUT_ENDED` means there are no more answers. `FAILED` signals a read problem or a line that stopped before its newline. The caller must handle those two endings. Asking repeatedly after the input has ended would just repeat the menu.

[Check four reads in a row](07-check-commands.md) · [Course contents](index.md)

-->
