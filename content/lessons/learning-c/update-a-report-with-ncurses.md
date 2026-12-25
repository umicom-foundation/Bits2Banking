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

## Distinguish a redraw from a second completion

The terminal can redraw the whole report even when the number of completed checks has not changed. Watch the number after each key.

1. Start in a terminal with at least 7 rows and 36 columns. Note the initial count.
2. Press lowercase `c` once and wait for the next display. Press it again.
3. Press `q` to leave the full-screen view. Compare the line at the shell prompt with the last view.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · key sequence</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Open       Complete: 3 of 4
c          Complete: 4 of 4
c          Complete: 4 of 4
q          Final status: 4 of 4 complete.</pre></figure>

The condition requires both a matching key and a count below the total. On the second press only the first condition is true.

### Try it yourself

In a fresh run press uppercase `C` followed by `q`. Predict the final count.

<details markdown="1">
<summary>Check your answer</summary>

The comparison is with lowercase `c`. Uppercase C leaves the count at three. If the full view is missing, enlarge the terminal and check the starting dimensions.

</details>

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
