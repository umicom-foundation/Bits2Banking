/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/load-the-walk.c
 *
 * PURPOSE:
 *   Read complete lines into a bounded array before comparing in either direction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "walk-lines.h"

int main(void)
{
    struct Walk first, second;
    if (!read_walk("walk-original.txt", &first) ||
        !read_walk("walk-with-desk.txt", &second)) return 2;
    printf("Original %zu  Copy %zu\n", first.count, second.count);
    for (size_t i = 0; i < second.count; ++i)
        printf("%zu  [%s]\n", i + 1, second.rows[i].text);
    return 0;
}
