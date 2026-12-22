/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/new-direction.c
 *
 * PURPOSE:
 *   Trace how a new visit replaces the remaining forward entries.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 30);
    visit(&t, 17);
    go_back(&t);
    go_back(&t);
    printf("At %d  Visits %zu\n", on_screen(&t), t.count);
    visit(&t, 21);
    printf("At %d  Visits %zu\n", on_screen(&t), t.count);
    if (!go_forward(&t)) puts("End of history");
    if (go_back(&t)) printf("Back to %d\n", on_screen(&t));
    return 0;
}
