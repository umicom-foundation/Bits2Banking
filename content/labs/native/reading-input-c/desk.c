/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk.c
 *
 * PURPOSE:
 *   Check a complete candidate list before replacing any of the current requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk.h"

int load_desk(const char *filename, struct Desk *desk)
{
    FILE *input = fopen(filename, "r");
    if (!input) {
        perror(filename);
        return 0;
    }
    struct Desk draft = {0};
    int ready = 0;
    for (;;) {
        struct Request next;
        enum RequestResult status = read_request(input, NULL, &next);
        if (status == NO_MORE) {
            ready = draft.used > 0;
            if (!ready) {
                puts("The list is empty.");
            }
            break;
        }
        if (status == READ_ERROR) {
            puts("Reading the list failed.");
            break;
        }
        if (draft.used == DESK_LIMIT) {
            puts("Too many lines for this desk.");
            break;
        }
        if (status != READY) {
            size_t line = 2 * draft.used + 1;
            if (status == BAD_COUNT) {
                printf("Line %zu: expected 1 to 5 copies.\n", line + 1);
            } else {
                printf("Line %zu: expected a name.\n", line);
            }
            break;
        }
        draft.rows[draft.used] = next;
        ++draft.used;
    }
    if (fclose(input) != 0) {
        perror("Closing list");
        return 0;
    }
    if (!ready) {
        return 0;
    }
    /* Every row holds its own characters, so this copy stays valid
       when the temporary desk goes out of scope. */
    *desk = draft;
    return 1;
}
