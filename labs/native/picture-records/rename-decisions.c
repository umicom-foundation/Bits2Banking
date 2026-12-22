/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/rename-decisions.c
 *
 * PURPOSE:
 *   Check that a refused rename leaves both cards intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "west", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    const char *choices[] = {"west", "east", "West", "west door"};
    for (size_t i = 0; i < sizeof choices / sizeof choices[0]; ++i) {
        enum Change result = rename_mark(&s, "west", choices[i]);
        printf("%s  %s  %s=%d  %s=%d\n",
               choices[i], change_message(result),
               s.card[0].name, s.card[0].photo,
               s.card[1].name, s.card[1].photo);
    }
    return 0;
}
