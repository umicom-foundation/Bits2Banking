/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/draft.c
 *
 * PURPOSE:
 *   Request enough memory for a caption supplied on the command line.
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

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one quoted draft");
        return 1;
    }
    size_t bytes = strlen(argv[1]) + 1;
    char *draft = malloc(bytes);
    if (draft == NULL) {
        puts("No space for the draft");
        return 1;
    }
    memcpy(draft, argv[1], bytes);
    printf("Bytes: %zu\nDraft: %s\n", bytes, draft);
    free(draft);
    return 0;
}
