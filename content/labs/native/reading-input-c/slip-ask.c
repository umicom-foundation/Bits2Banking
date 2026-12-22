/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-ask.c
 *
 * PURPOSE:
 *   Read the original saved request and compare a repeat with a changed quantity.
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

static int restore_one(struct Book *book)
{
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        return 0;
    }
    char id[32], name[32], qty[8], extra[2];
    unsigned number, copies;
    int complete = slip_field(in, id, sizeof id) == FIELD_OK &&
                    slip_field(in, name, sizeof name) == FIELD_OK &&
                    slip_field(in, qty, sizeof qty) == FIELD_OK &&
                    slip_field(in, extra, sizeof extra) == FIELD_END;
    if (fclose(in) != 0 || !complete ||
        !slip_number(id, &number) || !slip_number(qty, &copies) ||
        copies < 1 || copies > 5) {
        return 0;
    }
    return submit_ticket(book, number, name, (int)copies) == ADDED;
}

int main(void)
{
    struct Book book = {0};
    if (!restore_one(&book) || !lookup_ticket(&book, 41)) {
        puts("Check the original desk41.txt");
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     enum Decision first = submit_ticket(&book, 41, "Dana", 2);
    enum Decision first = submit_ticket(&book, 41, "Data", 2);
//     enum Decision next = submit_ticket(&book, 41, "Dana", 3);
    enum Decision next = submit_ticket(&book, 41, "Data", 3);
    const struct Ticket *original = lookup_ticket(&book, 41);
    if (!original) {
        return 1;
    }
    printf("Two again recognised: %d\n", first == KNOWN);
    printf("Three conflicts: %d\n", next == CONFLICT);
    printf("Rows: %zu, kept: %d\n", book.used, original->copies);
    return first != KNOWN || next != CONFLICT ||
           book.used != 1 || original->copies != 2;
}
