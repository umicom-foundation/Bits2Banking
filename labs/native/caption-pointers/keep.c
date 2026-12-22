/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/keep.c
 *
 * PURPOSE:
 *   Return a separately allocated caption and identify who releases it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *copy_title(const char *title)
{
    size_t bytes = strlen(title) + 1;
    char *copy = malloc(bytes);
    if (copy != NULL) {
        memcpy(copy, title, bytes);
    }
    return copy;
}

int main(void)
{
    char title[] = "Bay 2";
    char *draft = copy_title(title);
    if (draft == NULL) {
        puts("No draft");
        return 1;
    }
    title[4] = '3';
    printf("List:  %s\nDraft: %s\n", title, draft);
    free(draft);
    return 0;
}
