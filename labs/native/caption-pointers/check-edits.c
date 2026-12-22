/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/check-edits.c
 *
 * PURPOSE:
 *   Compare the return value and stored caption across a sequence of edits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "editor.h"
#include <stdio.h>
#include <string.h>

static int check(struct Picture *p, const char *text,
                 int expected, const char *caption)
{
    int accepted = set_caption(p, text);
    if (accepted != expected || strcmp(p->caption, caption) != 0) {
        printf("Unexpected result %d with [%s]\n", accepted, p->caption);
        return 1;
    }
    printf("%s [%s]\n", accepted ? "Saved" : "Kept", p->caption);
    return 0;
}

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    int errors = check(&picture, "North entry", 1, "North entry");
    errors += check(&picture, "North entry!", 0, "North entry");
    errors += check(&picture, "", 0, "North entry");
    errors += check(&picture, picture.caption + 6, 1, "entry");
    return errors != 0;
}
