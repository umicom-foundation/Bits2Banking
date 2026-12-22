/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/number-on-the-back.c
 *
 * PURPOSE:
 *   Follow a report line to its original sleeve and read the photo number.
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
    int sleeve = 1;
    int photo = 8;
    printf("Sleeve %d holds photo %d\n", sleeve, photo);
    printf("Photo %d    East entry\n", photo);
    return 0;
}
