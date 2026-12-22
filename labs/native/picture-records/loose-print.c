/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/loose-print.c
 *
 * PURPOSE:
 *   Use a separate pending record when an approved sheet has no spare slot.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Picture pending = {0};
    int waiting = 0;
    const char *requests[] = {"21: Side ramp", "24: Help desk"};

    for (size_t i = 0; i < 2; ++i) {
        struct Picture next;
        if (parse_record(requests[i], &next) != VALID) return 1;
        if (find_id(&book, next.id) || (waiting && pending.id == next.id)) {
            printf("Already received %d\n", next.id);
        } else if (waiting) {
            printf("Return %d to sender\n", next.id);
        } else {
            pending = next;
            waiting = 1;
        }
    }
    if (waiting) printf("Pending: %s\n", pending.title);
    printf("Approved: %zu\n", book.count);
    return 0;
}
