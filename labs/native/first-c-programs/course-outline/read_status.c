/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_status.c
 *
 * PURPOSE:
 *   Read the first status character and echo a supported report code.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    int status = getchar();
    if (status == EOF) {
        fputs(ferror(stdin) ? "Could not read the status.\n"
                            : "No status was entered.\n", stderr);
        return 1;
    }
    if (status != 'R' && status != 'H') {
        fputs("Enter R for ready or H for hold.\n", stderr);
        return 1;
    }

    if (fputs("Status: ", stdout) == EOF ||
        putchar(status) == EOF || putchar('\n') == EOF ||
        fflush(stdout) == EOF) {
        return 1;
    }
    return 0;
}
