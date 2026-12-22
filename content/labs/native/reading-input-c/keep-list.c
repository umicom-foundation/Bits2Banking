/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/keep-list.c
 *
 * PURPOSE:
 *   Check an entire file in separate storage before replacing a working list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk.h"

int main(void)
{
    struct Desk current = {.rows = {{"Adam", 1}}, .used = 1};
    int accepted = load_desk("morning list.txt", &current);
    puts(accepted ? "Replaced the list." : "Kept the original list.");
    for (size_t i = 0; i < current.used; ++i) {
        printf("%zu. %s / %d\n", i + 1, current.rows[i].name,
               current.rows[i].copies);
    }
    return accepted ? 0 : 1;
}
