/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/confirm.c
 *
 * PURPOSE:
 *   Accept a complete instruction and handle an uncertain answer without applying it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit.h"
#include "row.h"
#include <string.h>

int main(void)
{
    struct Picture photo = {12, "Door \"A\""};
    struct Edit edit;
    if (propose(&photo, "West door", &edit) != EDIT_OK) return 1;
    printf("%s -> %s\n", edit.before.title, edit.after.title);

    for (;;) {
        puts("Type apply or cancel");
        struct Row reply;
        enum RowResult read = read_row(stdin, &reply);
        if (read == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (read == ROW_END) break;
        if (read != ROW_OK) continue;
        if (strcmp(reply.text, "cancel") == 0) break;
        if (strcmp(reply.text, "apply") == 0) {
            photo = edit.after;
            break;
        }
        puts("Try the whole word");
    }
    printf("Current: %s\n", photo.title);
    return 0;
}
