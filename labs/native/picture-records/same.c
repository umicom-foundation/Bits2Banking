/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same.c
 *
 * PURPOSE:
 *   Compare the picture number and the visible text separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>
#include <string.h>

static int equal(const struct Picture *a, const struct Picture *b)
{
    return a->id == b->id && strcmp(a->title, b->title) == 0;
}

int main(void)
{
    struct Picture original = {12, "Dock"};
    struct Picture draft = original;
    draft.title[0] = 'd';
    printf("Lower case: %d\n", equal(&original, &draft));
    draft.title[0] = 'D';
    printf("Restored: %d\n", equal(&original, &draft));

    /* A shared label does not make two photographs the same record. */
    struct Picture other = {15, "Dock"};
    printf("Another picture: %d\n", equal(&original, &other));
    return 0;
}
