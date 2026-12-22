/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-select.c
 *
 * PURPOSE:
 *   Use a function pointer to choose between two views of a badge request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void full(const char *name, int copies)
{
    printf("%s needs %d\n", name, copies);
}

static void count_only(const char *name, int copies)
{
    /* The paper estimate deliberately leaves out the visitor's name. */
    (void)name;
    printf("Paper for %d badges\n", copies);
}

int main(void)
{
    void (*show)(const char *, int) = full;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     show("Sam Lee", 3);
    show("Set One", 3);
    show = count_only;
//     show("Sam Lee", 3);
    show("Set One", 3);
    return 0;
}
