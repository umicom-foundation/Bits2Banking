/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/record.c
 *
 * PURPOSE:
 *   Keep a picture number paired with its width when the display order changes.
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
    int number;
    int width;
};

int main(void)
{
    struct Picture list[] = {{2, 901}, {5, 1281}};
    struct Picture saved = list[0];
    list[0] = list[1];
    list[1] = saved;

    for (size_t i = 0; i < 2; ++i) {
        printf("Picture %d   Width %d\n", list[i].number, list[i].width);
    }
    return 0;
}
