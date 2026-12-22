/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-fields.c
 *
 * PURPOSE:
 *   Use a bounded line reader to separate the order number, the name and the quantity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "slip_field.h"

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char number[32], name[32], copies[8], extra[2];
    int complete = slip_field(in, number, sizeof number) == FIELD_OK &&
                   slip_field(in, name, sizeof name) == FIELD_OK &&
                   slip_field(in, copies, sizeof copies) == FIELD_OK &&
                   slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !complete) {
        puts("Expected three complete lines");
        return 1;
    }
    printf("Number [%s]\nName   [%s]\nCopies [%s]\n", number, name, copies);
    return 0;
}
