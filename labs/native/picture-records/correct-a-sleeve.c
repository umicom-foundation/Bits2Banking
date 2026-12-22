/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/correct-a-sleeve.c
 *
 * PURPOSE:
 *   Use a temporary structure to protect a previous result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeve last;
    const char *problem = read_sleeve("B 09:57 44", &last);
    if (problem) {
        puts(problem);
        return 1;
    }
    problem = read_sleeve("A 10:11 2?", &last);
    if (problem) puts(problem);
    printf("Last complete label  %c  %d\n",
           last.shot.camera, last.number);
    return 0;
}
