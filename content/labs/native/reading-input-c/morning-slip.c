/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/morning-slip.c
 *
 * PURPOSE:
 *   Take a separate copy of the order selected from the checked morning file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"

int main(void)
{
    struct Register morning;
    struct Report report = load_register("register.txt", &morning);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    size_t row;
    if (locate_entry(&morning, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the original slip.");
        return 1;
    }
    const struct Entry seen = morning.entries[row];
    printf("Slip: %s\n", seen.reference);
    printf("Name: %s\n", seen.order.name);
    printf("Originally: %d\n", seen.order.copies);
    return 0;
}
