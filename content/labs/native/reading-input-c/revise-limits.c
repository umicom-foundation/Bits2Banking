/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-limits.c
 *
 * PURPOSE:
 *   Exercise the existing quantity rule and distinguish a refusal from an unchanged request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved_order_edit.h"

int main(void)
{
    struct Book current = {0};
    struct Ticket note = {38, "Adam", 2};
    const int requests[] = {0, 1, 2, 5, 6};
    if (book_load("original.txt", &current) != BOOK_OK) {
        puts("Check original.txt");
        return 1;
    }
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        struct Book draft = {0};
        int qty = requests[i];
        printf("%d  ", qty);
        switch (change_preview(&current, &note, qty, &draft)) {
        case CHANGE_RANGE: puts("outside limit"); break;
        case CHANGE_SAME:  puts("already recorded"); break;
        case CHANGE_READY: puts("preview"); break;
        default:           puts("review the slip"); return 1;
        }
    }
    return 0;
}
