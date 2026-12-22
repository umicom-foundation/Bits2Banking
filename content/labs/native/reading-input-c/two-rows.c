/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/two-rows.c
 *
 * PURPOSE:
 *   Display only the entries that fit and stop at the end of a short list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const char *names[], size_t count, size_t start)
{
    printf("Start %zu\n", start);
    if (start >= count) {
        puts("No rows here.");
        return;
    }
    size_t left = count - start;
    size_t rows = left < 2 ? left : 2;
    for (size_t i = 0; i < rows; ++i) {
        puts(names[start + i]);
    }
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"};
    const char *names[] = {"Agent", "Arg Length", "ArgIn Node", "ArgOut", "Axis"};
    size_t count = sizeof names / sizeof names[0];
    show(names, count, 0);
    show(names, count, 2);
    show(names, count, 4);
    return 0;
}
