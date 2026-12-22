/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/typing.c
 *
 * PURPOSE:
 *   Read one complete line before checking the proposed caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"
#include "edit.h"

int main(void)
{
    struct Picture picture = {12, "Door \"A\""};
    struct Row input;
    struct Edit edit;
    puts("New title (Enter to cancel)");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END || (state == ROW_OK && input.text[0] == '\0')) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts(state == ROW_ERROR ? "Input error" : "Check the input line");
        return 1;
    }
    enum EditResult result = propose(&picture, input.text, &edit);
    if (result == EDIT_SAME) {
        puts("No change");
        return 0;
    }
    if (result != EDIT_OK) {
        puts("Check the title");
        return 1;
    }
    printf("Preview: [%s]\n", edit.after.title);
    return 0;
}
