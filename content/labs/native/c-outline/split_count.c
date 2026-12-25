/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/split_count.c
 *
 * PURPOSE:
 *   Return two values through pointers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int split(unsigned count, unsigned size,
                 unsigned *pages, unsigned *extra)
{
    if (size == 0 || pages == NULL || extra == NULL || pages == extra)
        return 0;
    *pages = count / size;
    *extra = count % size;
    return 1;
}

int main(void)
{
    unsigned full = 99, left = 99;
    if (!split(11, 4, &full, &left)) {
        puts("Cannot split the count");
        return 1;
    }
    printf("Full pages: %u\nEntries left: %u\n", full, left);
    return 0;
}
