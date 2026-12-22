/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/photo-fields.c
 *
 * PURPOSE:
 *   Use a structure to describe one dated picture.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Print {
    int photo;
    int year;
    int month;
    int day;
};

static void show(struct Print card)
{
    printf("Photo %d  Day %d  Month %d  Year %d\n",
           card.photo, card.day, card.month, card.year);
}

int main(void)
{
    struct Print outside = {8, 2024, 4, 3};
    struct Print earlier = {55, 2024, 3, 4};
    show(outside);
    show(earlier);
    return 0;
}
