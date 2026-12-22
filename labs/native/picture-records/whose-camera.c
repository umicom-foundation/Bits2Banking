/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/whose-camera.c
 *
 * PURPOSE:
 *   Accept a photograph only when its camera and adjusted time fit the shoot.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shoot.h"
#include <stdio.h>

static void show(const char *label)
{
    struct Shot shot;
    const char *problem = read_shot(label, &shot);
    if (problem) {
        printf("%s  %s\n", label, problem);
        return;
    }
    printf("%s  %02d:%02d\n", label,
           shot.corrected / 60, shot.corrected % 60);
}

int main(void)
{
    show("A 10:04");
    show("B 08:57");
    show("C 09:59");
    show("A 09:03");
    return 0;
}
