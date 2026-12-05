<!--
Umicom Bits2Banking
File: content/lessons/learning-c/update-a-report-with-ncurses.md

PURPOSE:
Update a release checklist from a real terminal and restore it on exit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Update a terminal checklist with ncurses

The SDL2 example used pixels. A terminal display can show the same release checks in rows and columns of text. With ncurses, you choose where the text goes, wait for a key and update the display in the same place.

## 1. Decide what the two keys should do

The screen starts at three completed checks out of four. Press `c` once to complete the last one. Press `c` again and the count stays at four. Press `q` to finish. Each key acts as soon as you press it. You do not need to press Enter.

![Terminal mock-up showing the report at 3 of 4 and again at 4 of 4 after pressing c](../../assets/illustrations/learning-c/ncurses-release-checks.png)

## 2. Prepare a real terminal

This lesson uses Ubuntu. On Windows, use an existing Ubuntu installation in Windows Subsystem for Linux (WSL). In PowerShell, run `wsl --list --quiet` to see the installed distributions, then open your Ubuntu distribution. For a distribution named `Ubuntu`, use:

```powershell
wsl -d Ubuntu
```

The remaining commands run in the Ubuntu Bash session. Use [the earlier terminal setup](set-up-your-workspace.md) to check `gcc-14` and open your practice folder. Install and check the development package:

```bash
sudo apt install libncurses-dev pkg-config
pkg-config --modversion ncursesw
```

Run the program in an interactive terminal window. A build output panel or a redirected file does not provide the screen and keyboard it needs.

## 3. Write, build and run the program

Save the program as `update_checks_in_terminal.c`. `initscr` starts the terminal display. `cbreak` makes each key available without waiting for Enter, and `noecho` stops typed characters appearing over the report. `mvaddstr` and `mvprintw` use **row first, then column**, both starting at zero. `refresh` displays the changes.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/update_checks_in_terminal.c
 *
 * PURPOSE:
 *   Show a small release checklist and update it from terminal input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <curses.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

static int paint(int completed, int total)
{
    if (erase() == ERR) {
        return ERR;
    }
    if (LINES < 7 || COLS < 36) {
        if (LINES > 0 && COLS > 1 && addnstr("Make the terminal larger or press q.", COLS - 1) == ERR) {
            return ERR;
        }
    } else if (mvaddstr(1, 2, "Release checks") == ERR ||
               mvprintw(3, 2, "Complete: %d of %d", completed, total) == ERR ||
               mvaddstr(5, 2, "c  Complete one   q  Quit") == ERR) {
        return ERR;
    }
    return refresh();
}

int main(void)
{
    int completed = 3;
    const int total = 4;
    bool finished = false;

    if (initscr() == NULL) {
        fputs("Could not start the terminal display.\n", stderr);
        return EXIT_FAILURE;
    }

    /* Read one key at a time without showing it over the report. */
    if (cbreak() != ERR && noecho() != ERR) {
        while (paint(completed, total) != ERR) {
            const int key = getch();
            if (key == 'q' || key == ERR) {
                finished = key == 'q';
                break;
            }
            if (key == 'c' && completed < total) {
                completed++;
            }
        }
    }

    /* Restore the terminal before printing with standard output. */
    if (endwin() == ERR || !finished) {
        fputs("The terminal display or input could not finish.\n", stderr);
        return EXIT_FAILURE;
    }
    printf("Final status: %d of %d complete.\n", completed, total);
    return EXIT_SUCCESS;
}
```

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic update_checks_in_terminal.c $(pkg-config --cflags --libs ncursesw) -o update_checks_in_terminal
./update_checks_in_terminal
```

Press `c`, then `c` again and check that the count stays at four. Press `q` and look for `Final status: 4 of 4 complete.` on your usual terminal. The program calls `endwin` before printing this line so the terminal can return to its usual mode.

If the room for the report is too small, make the terminal at least 36 columns wide and 7 rows high and press a key to redraw. If the terminal capability cannot be found, use an ordinary Ubuntu terminal session rather than an IDE output pane.

## Exercise and explanation

Run the program again and press `q` without recording any checks. It should print `Final status: 3 of 4 complete.` The loop only increases the count for `c` and only while there is a check left to complete. Other keys leave it alone.

<details><summary>Compare the small calculation in other languages</summary>

The calculation runs once when you press `c`. With a total of 4, a count of 3 becomes 4. A count of 4 stays where it is.

**Pseudocode:**

```text
if completed is below total, return completed plus 1
return completed
```

**C:**

```c
int complete_one(int completed, int total)
{
    if (completed < total) return completed + 1;
    return completed;
}
```

**Java:**

```java
static int completeOne(int completed, int total) {
    if (completed < total) return completed + 1;
    return completed;
}
```

**Umicom C:**

```c
int main(void)
{
    int completed = 3;
    int total = 4;
    if (completed < total) return completed + 1;
    return completed;
}
```

**Python:**

```python
def complete_one(completed, total):
    if completed < total:
        return completed + 1
    return completed
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Put the inputs in `edi` and `esi`. The new count is returned in `eax`.

```asm
.text
.globl compare_result
compare_result:
    cmpl %esi, %edi
    jge .Ldone
    addl $1, %edi
.Ldone:
    movl %edi, %eax
    ret
```

</details>

[Previous · Draw a check progress bar with SDL2](draw-check-progress-with-sdl2.md) · [Course contents](index.md) · [Next · Build a complete command-line check report](build-a-command-line-check-report.md)
