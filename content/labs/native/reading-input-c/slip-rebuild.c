/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-rebuild.c
 *
 * PURPOSE:
 *   Restore a validated receipt through the same admission rules used for a new job.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "job_receipt.h"
#include "slip_field.h"

int main(void)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open desk41.txt");
        return 1;
    }
    char id[32], name[32], qty[8], extra[2];
    unsigned number, copies;
    struct Book book = {0};
    int read_all = slip_field(in, id, sizeof id) == FIELD_OK &&
                   slip_field(in, name, sizeof name) == FIELD_OK &&
                   slip_field(in, qty, sizeof qty) == FIELD_OK &&
                   slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !read_all ||
        !slip_number(id, &number) || !slip_number(qty, &copies) ||
        copies < 1 || copies > 5 ||
        submit_ticket(&book, number, name, (int)copies) != ADDED) {
        puts("Receipt rejected");
        return 1;
    }
    const struct Ticket *row = lookup_ticket(&book, number);
    if (!row) {
        return 1;
    }
    printf("Restored %u: %s x %d\n", row->number, row->name, row->copies);
    return 0;
}
