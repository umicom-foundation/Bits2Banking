/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-backs.c
 *
 * PURPOSE:
 *   Use independent observations in the same order as the sleeve list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    const int back[] = {8, 30, 44, 21};
    size_t count = sizeof back / sizeof back[0];
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || count != list.count) {
        puts(problem ? problem : "Different counts");
        return 1;
    }
    size_t errors = 0;
    for (size_t i = 0; i < count; ++i) {
        if (list.items[i].number != back[i]) {
            printf("Line %zu  Sheet %d  Back %d\n", i + 1,
                   list.items[i].number, back[i]);
            ++errors;
        }
    }
    printf("Differences %zu\n", errors);
    return errors ? 1 : 0;
}
