/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/visitor-checks/test_saved_fields.c
 *
 * PURPOSE:
 *   Exercise the last representable order, name and quantity and verify
 *   that rejected inputs cannot change an existing receipt.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <limits.h>
#include <stdio.h>
#include <string.h>
#include "slip_field.h"
#include "job_receipt.h"

static int decimal_limit(void)
{
    char last[sizeof(unsigned) * CHAR_BIT + 2];
    int length = snprintf(last, sizeof last, "%u", UINT_MAX);
    if (length <= 0 || (size_t)length >= sizeof last - 1) {
        return 0;
    }
    unsigned number = 0;
    if (!slip_number(last, &number) || number != UINT_MAX) {
        return 0;
    }
    /* Appending a decimal zero makes a value outside this machine's
       range without having to represent it in an integer variable. */
    last[length] = '0';
    last[length + 1] = '\0';
    number = 17;
    if (slip_number(last, &number) || number != 17) {
        return 0;
    }
    const char *rejected[] = {NULL, "", "+1", "-1", "00", "01", " 1", "1 ", "1.0", "17B"};
    for (size_t i = 0; i < sizeof rejected / sizeof rejected[0]; ++i) {
        if (slip_number(rejected[i], &number) || number != 17) {
            return 0;
        }
    }
    return slip_number("0", &number) && number == 0 &&
           !slip_number("17", NULL);
}

static int entry_limit(void)
{
    struct Book book = {0};
    char fits[sizeof book.entries[0].name];
    char long_name[sizeof fits + 1];
    memset(fits, 'a', sizeof fits - 1);
    fits[sizeof fits - 1] = '\0';
    memset(long_name, 'a', sizeof long_name - 1);
    long_name[sizeof long_name - 1] = '\0';
    if (submit_ticket(&book, UINT_MAX, fits, 5) != ADDED ||
        submit_ticket(&book, 1, long_name, 1) != INVALID ||
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         submit_ticket(&book, 1, "Amal", 0) != INVALID ||
        submit_ticket(&book, 1, "Atom", 0) != INVALID ||
//         submit_ticket(&book, 1, "Amal", 6) != INVALID ||
        submit_ticket(&book, 1, "Atom", 6) != INVALID ||
//         submit_ticket(&book, 1, "Amal\n", 1) != INVALID ||
        submit_ticket(&book, 1, "Atom\n", 1) != INVALID ||
//         submit_ticket(&book, 1, "Amal\r", 1) != INVALID ||
        submit_ticket(&book, 1, "Atom\r", 1) != INVALID ||
//         submit_ticket(&book, 1, "Amal", 1) != ADDED) {
        submit_ticket(&book, 1, "Atom", 1) != ADDED) {
        return 0;
    }
    const struct Ticket *first = lookup_ticket(&book, UINT_MAX);
    const struct Ticket *last = lookup_ticket(&book, 1);
    return book.used == 2 && first && last && first->copies == 5 &&
           last->copies == 1 && memcmp(first->name, fits, sizeof fits) == 0 &&
//            strncmp(last->name, "Amal", sizeof last->name) == 0;
           strncmp(last->name, "Atom", sizeof last->name) == 0;
}

int main(void)
{
    if (!decimal_limit()) {
        fputs("Check the conversion boundary and unchanged output\n", stderr);
        return 1;
    }
    if (!entry_limit()) {
        fputs("Check name length, quantity and stored values\n", stderr);
        return 1;
    }
    puts("Checked decimal input and receipt limits");
    return 0;
}
