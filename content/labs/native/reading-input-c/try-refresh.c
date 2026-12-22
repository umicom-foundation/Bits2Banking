/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/try-refresh.c
 *
 * PURPOSE:
 *   Compare a known request with the data left in memory after a file read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "refresh.h"

int main(void)
{
    struct Desk current = {.rows = {{"Sammy", 1}}, .used = 1};
    printf("Before: %s\n", current.rows[0].name);
    int ok = refresh_desk("search.txt", &current);
    puts(ok ? "Replacement accepted." : "Previous list retained.");
    printf("After: %s\n", current.rows[0].name);
    printf("Requests: %zu\n", current.used);
    return ok ? 0 : 1;
}
