/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/binding-space.c
 *
 * PURPOSE:
 *   Account for a separator, two digits and the string terminator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include "read-binding.h"
#include <stdio.h>

int main(void)
{
    struct table t;
    size_t bad;
    int status = load_names("long-name.txt", 13, &t, &bad);
    if (status || t.count != 1)
        return 1;
    printf("Row buffer: %d bytes\n", BIND_BYTES);
    printf("%s -> %zu\n", t.rows[0].name, t.rows[0].line);
    return 0;
}
