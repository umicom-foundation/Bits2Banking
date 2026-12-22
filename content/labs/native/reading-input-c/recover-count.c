/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-count.c
 *
 * PURPOSE:
 *   Detect an incorrect distribution of badges even when every order number and the overall total agree.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paper_book.h"

static int total(const struct Book *book)
{
    int sum = 0;
    for (size_t i = 0; i < book->used; ++i) {
        sum += book->entries[i].copies;
    }
    return sum;
}

int main(void)
{
    struct Book saved = {0};
    if (book_load("checked.txt", &saved) != BOOK_OK ||
        paper_differences(&saved) != 0) {
        puts("Compare the original with the three slips");
        return 1;
    }
    struct Book trial = saved;
    struct Ticket *amal = NULL, *ben = NULL;
    for (size_t i = 0; i < trial.used; ++i) {
        if (trial.entries[i].number == 17) {
            amal = &trial.entries[i];
        } else if (trial.entries[i].number == 23) {
            ben = &trial.entries[i];
        }
    }
    if (!amal || !ben) {
        return 1;
    }
    int temporary = amal->copies;
    amal->copies = ben->copies;
    ben->copies = temporary;
    printf("Total before: %d, after: %d\n", total(&saved), total(&trial));
    int count = paper_differences(&trial);
    printf("Different orders: %d\n", count);
    return count != 2 || total(&saved) != total(&trial);
}
