/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/retry.c
 *
 * PURPOSE:
 *   Demonstrate recovery from invalid input on the next line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "reader.h"

int main(void)
{
    puts("Enter a positive width of up to four digits");
    int width = read_width();
    while (width == 0) {
        puts("Check the digits and try again");
        width = read_width();
    }
    if (width == INPUT_ERROR) {
        puts("Read error");
        return 1;
    }
    if (width == INPUT_END) {
        puts("No width supplied");
        return 1;
    }
    printf("Width %d\n", width);
    return 0;
}
