/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/badge-fields.c
 *
 * PURPOSE:
 *   Group a name and a checked copy count in a structure and read its members with a dot.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "answer.h"
#include "copies.h"

struct Request {
    char name[32];
    int copies;
};

int main(void)
{
    struct Request badge = {0};
    char digits[16];
    puts("Name?");
    if (read_answer(stdin, badge.name, sizeof badge.name) != COMPLETE ||
        !badge.name[0]) {
        puts("Enter a name on one line.");
        return 1;
    }
    puts("Copies (1 to 5)?");
    if (read_answer(stdin, digits, sizeof digits) != COMPLETE ||
        !parse_copies(digits, &badge.copies)) {
        puts("Check the quantity.");
        return 1;
    }
    printf("%s requested %d badge(s).\n", badge.name, badge.copies);
    return 0;
}
