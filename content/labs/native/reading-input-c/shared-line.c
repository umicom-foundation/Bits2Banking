/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/shared-line.c
 *
 * PURPOSE:
 *   Trace two pointers to the same input array before and after a second read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "answer.h"

int main(void)
{
    char line[32];
    const char *first = line;
    const char *second = line;

    puts("First name on a badge?");
    if (read_answer(stdin, line, sizeof line) != COMPLETE || !line[0]) {
        puts("No first name to preview.");
        return 1;
    }
    printf("Before: %s\n", first);

    /* Reuse the array on purpose to show what a saved address remembers. */
    puts("Name on the next badge?");
    if (read_answer(stdin, line, sizeof line) != COMPLETE || !line[0]) {
        puts("No second name to preview.");
        return 1;
    }
    printf("After:  %s and %s\n", first, second);
    return 0;
}
