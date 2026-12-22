/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-caption.c
 *
 * PURPOSE:
 *   Read one line from standard input and distinguish a blank line, an invalid row and the end of input.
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
    struct Row input;
    puts("Type one caption");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END) {
        puts("End of input");
        return 0;
    }
    if (state == ROW_ERROR) {
        puts("Could not read input");
        return 1;
    }
    if (state == ROW_INVALID) {
        puts("Check the input line");
        return 1;
    }
    if (input.text[0] == '\0') {
        puts("Blank line");
        return 0;
    }
    struct DeskKey key;
    if (!desk_key(input.text, &key)) {
        puts("Check the caption");
        return 1;
    }
    printf("Search key  %s\n", key.text);
    return 0;
}
