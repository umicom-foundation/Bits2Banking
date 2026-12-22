/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/file-reference.c
 *
 * PURPOSE:
 *   Use the current position of a reference only after the whole file passes its checks.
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
    struct Register list;
    struct Report r = load_register("register.txt", &list);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    const char *wanted = "R-0137";
    size_t row;
    if (locate_entry(&list, wanted, &row) != UNIQUE_ENTRY) {
        puts("No unique request.");
        return 1;
    }
    const struct Entry *found = &list.entries[row];
    printf("Line %zu, row %zu\n", 3 * row + 1, row);
    printf("%s  %s\n", found->reference, found->order.name);
    printf("Copies: %d\n", found->order.copies);
    return 0;
}
