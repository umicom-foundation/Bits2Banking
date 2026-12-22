/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/measure-room.c
 *
 * PURPOSE:
 *   Separate a pointer’s size from the size of a record and check a byte calculation without allocating memory.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdint.h>
#include <stdio.h>

static void measure(size_t places)
{
    struct Picture *pointer = NULL;
    if (places == 0 || places > SIZE_MAX / sizeof *pointer) {
        puts("Check the request");
        return;
    }
    size_t bytes = places * sizeof *pointer;
    printf("Room for %zu pictures\n", bytes / sizeof *pointer);
}

int main(void)
{
    measure(5);
    measure(0);
    measure(SIZE_MAX);
    return 0;
}
