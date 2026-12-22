/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/confirm-copy.c
 *
 * PURPOSE:
 *   Create a second visitor list only after an exact confirmation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "desk_save.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (desk.used < 6 || strcmp(desk.rows[5].name, "Alison") != 0 ||
    if (desk.used < 6 || strcmp(desk.rows[5].name, "ArgOut") != 0 ||
        desk.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[5].copies = 2;
//     puts("Alison: 1 -> 2. Type save to create amended.txt.");
    puts("ArgOut: 1 -> 2. Type save to create amended.txt.");
    char answer[5];
    enum Answer status = read_answer(stdin, answer, sizeof answer);
    if (status == IO_FAILURE) {
        fputs("Input failed. Nothing saved.\n", stderr);
        return 1;
    }
    if (status != COMPLETE || strcmp(answer, "save") != 0) {
        puts("No change saved.");
        return 0;
    }
    enum SaveResult result = save_new_list("amended.txt", &draft);
    if (result == SAVED_NEW) {
        puts("Created amended.txt.");
        return 0;
    }
    if (result == CANNOT_CREATE) {
        puts("Cannot create amended.txt.");
    } else if (result == INVALID_LIST) {
        puts("Check the corrected list.");
    } else {
        puts("The copy may be incomplete.");
    }
    return 1;
}
