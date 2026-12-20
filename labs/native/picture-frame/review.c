/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/review.c
 *
 * PURPOSE:
 *   Collect up to five entries and print the original row numbers of rejected pictures.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "frame.h"
#include "reader.h"

struct Picture {
    int number;
    int width;
};

int main(void)
{
    struct Picture list[5];
    size_t capacity = sizeof list / sizeof list[0];
    size_t used = 0;
    int width = read_width();
    while (width != INPUT_END) {
        if (width == INPUT_ERROR) {
            fputs("Read error\n", stderr);
            return 2;
        }
        /* Refuse a partial sheet before writing past the fifth entry. */
        if (used == capacity) {
            fputs("Use a list of at most five pictures\n", stderr);
            return 2;
        }
        list[used].number = (int)used + 1;
        list[used].width = width;
        ++used;
        width = read_width();
    }

    size_t rejected = 0;
    for (size_t i = 0; i < used; ++i) {
        struct Picture item = list[i];
        if (!fits_frame(item.width)) {
            ++rejected;
            printf("Picture %2d   ", item.number);
            if (item.width == 0) {
                puts("Check the digits");
            } else {
                printf("Width %4d exceeds 1280\n", item.width);
            }
        }
    }
    printf("Reviewed %zu   Check %zu\n", used, rejected);
    return rejected != 0;
}
