/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/picture.c
 *
 * PURPOSE:
 *   Compare a known answer with a record that has two named fields.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Picture {
    int id;
    char title[12];
};

int main(void)
{
    struct Picture photo = {12, "South gate"};
    printf("Picture ID: %d\n", photo.id);
    printf("Title: [%s]\n", photo.title);
    printf("%d: %s\n", photo.id, photo.title);
    return 0;
}
