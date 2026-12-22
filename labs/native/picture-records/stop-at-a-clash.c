/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/stop-at-a-clash.c
 *
 * PURPOSE:
 *   Follow an attempted change that reaches the last card before it fails.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0}, evening = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-switch.txt", &evening).result != SHELF_OK) return 1;
    struct Combination r = combine_marks(&desk, &evening);
    if (r.problem) {
        printf("Card %zu  File line %zu  %s\n",
               r.problem, r.problem + 1, change_message(r.result));
    }
    printf("Added %zu  Total %zu\n", r.added, desk.count);
    printf("East on desk  %s\n",
           position_of(&desk, "east") < desk.count ? "yes" : "no");
    printf("East on evening list  %s\n",
           position_of(&evening, "east") < evening.count ? "yes" : "no");
    return 0;
}
