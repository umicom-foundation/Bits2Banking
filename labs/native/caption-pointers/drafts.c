/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/drafts.c
 *
 * PURPOSE:
 *   Release each owned string on both success and early exit.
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

int main(int argc, char *argv[])
{
    char *drafts[3];
    size_t used = 0;
    int result = 0;

    if (argc < 2 || argc > 4) {
        puts("Supply one to three titles");
        return 1;
    }
    for (int i = 1; i < argc; ++i) {
        if (argv[i][0] == '\0' || argv[i][0] == ' ') {
            puts("Title missing or starts with a space");
            result = 1;
            break;
        }
        char *copy = copy_title(argv[i]);
        if (copy == NULL) {
            puts("No space for the next draft");
            result = 1;
            break;
        }
        drafts[used] = copy;
        ++used;
    }

    /* Only the first used slots hold allocations we must release. */
    for (size_t i = 0; i < used; ++i) {
        printf("Draft %zu: %s\n", i + 1, drafts[i]);
        free(drafts[i]);
    }
    printf("Released: %zu\n", used);
    return result;
}
