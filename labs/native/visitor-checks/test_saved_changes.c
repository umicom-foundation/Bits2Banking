/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/visitor-checks/test_saved_changes.c
 *
 * PURPOSE:
 *   Check corrections against a separately entered book, including
 *   rejected notes and changes to other visitors with the same name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "saved_order_edit.h"

/* Enter the reference separately and reverse the row order. A comparison
   by position or by name alone would mistake the two visits for one. */
static int reference(struct Book *book, int later)
{
    *book = (struct Book){0};
    return submit_ticket(book, 38, "Adam", later) == ADDED &&
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//            submit_ticket(book, 23, "Ben", 1) == ADDED &&
           submit_ticket(book, 23, "Bin", 1) == ADDED &&
           submit_ticket(book, 17, "Adam", 2) == ADDED;
}

static int refusals(const struct Book *source)
{
    static const struct {
        struct Ticket slip;
        int proposal;
        enum ChangeResult reason;
    } cases[] = {
        {{83, "Adam", 2}, 4, CHANGE_MISSING},
//         {{38, "Ben", 2}, 4, CHANGE_STALE},
        {{38, "Bin", 2}, 4, CHANGE_STALE},
        {{38, "Adam", 3}, 4, CHANGE_STALE},
        {{38, "Adam", 2}, 2, CHANGE_SAME},
        {{38, "Adam", 2}, 0, CHANGE_RANGE},
        {{38, "Adam", 2}, 6, CHANGE_RANGE},
        {{0, "Adam", 2}, 4, CHANGE_INVALID}
    };
    struct Book waiting = {0};
//     if (submit_ticket(&waiting, 91, "Kim", 5) != ADDED) {
    if (submit_ticket(&waiting, 91, "Key", 5) != ADDED) {
        return 0;
    }
    /* A different draft reveals an accidental assignment of the source
       on an error path. An empty draft would miss an accidental clear. */
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct Book draft = waiting;
        enum ChangeResult result = change_preview(source, &cases[i].slip,
                                                  cases[i].proposal, &draft);
        if (result != cases[i].reason || !change_matches(&waiting, &draft)) {
            printf("Check refusal %zu\n", i + 1);
            return 0;
        }
    }
    struct Ticket incomplete = {38, "", 2};
    memset(incomplete.name, 'C', sizeof incomplete.name);
    struct Book draft = waiting;
    return change_preview(source, &incomplete, 4, &draft) == CHANGE_INVALID &&
           change_matches(&waiting, &draft);
}

int main(void)
{
    struct Book start = {0}, initial, approved, preview = {0};
    struct Ticket slip = {38, "Adam", 2};
    if (submit_ticket(&start, 17, "Adam", 2) != ADDED ||
//         submit_ticket(&start, 23, "Ben", 1) != ADDED ||
        submit_ticket(&start, 23, "Bin", 1) != ADDED ||
        submit_ticket(&start, 38, "Adam", 2) != ADDED ||
        !reference(&initial, 2) || !reference(&approved, 4)) {
        puts("Check the practice data");
        return 1;
    }
    if (!refusals(&start) ||
        change_preview(&start, &slip, 4, &start) != CHANGE_INVALID ||
        !change_matches(&initial, &start)) {
        puts("A refusal damaged a book or gave the wrong reply");
        return 1;
    }
    if (change_preview(&start, &slip, 4, &preview) != CHANGE_READY ||
        !change_matches(&approved, &preview) || !change_matches(&initial, &start) ||
        change_matches(&initial, &preview)) {
        puts("Check the approved order and the original");
        return 1;
    }
    /* A correct final quantity must never hide an edit to another row. */
    struct Book altered = approved;
    altered.entries[1].copies = 3;
    if (change_matches(&altered, &preview)) {
//         puts("Ben's changed quantity went unnoticed");
        puts("Bin's changed quantity went unnoticed");
        return 1;
    }
    altered = approved;
    altered.entries[2].name[0] = 'K';
    if (change_matches(&altered, &preview)) {
        puts("A different name on the first visit went unnoticed");
        return 1;
    }
    puts("Refusals kept the draft");
    puts("Order 38 changed, 17 and 23 agree");
    return 0;
}
