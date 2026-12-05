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
