/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/try-another.c
 *
 * PURPOSE:
 *   Reject an unsuitable request, finish reading the line and accept a new question.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-key.h"
#include "row.h"

int main(void)
{
    for (;;) {
        struct Row input;
        struct DeskKey key;
        puts("Caption or Enter to finish");
        enum RowResult state = read_row(stdin, &input);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (state == ROW_INVALID) {
            puts("Check the input line");
            continue;
        }
        if (!input.text[0]) break;
        if (!desk_key(input.text, &key)) {
            puts("Use a heading of 1 to 11 characters");
            continue;
        }
        printf("Ready  %s\n", key.text);
    }
    puts("Finished");
    return 0;
}
