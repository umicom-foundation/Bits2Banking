/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/invalid-day-row.c
 *
 * PURPOSE:
 *   Identify the first rejected row without counting it as accepted input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "day-file.h"
#include <stdio.h>

int main(void)
{
    size_t bad;
    struct day_list list = {0};
    int status = read_days("calendar-invalid.txt", &list, &bad);
    if (status == 2) {
        puts("Check the file and folder");
        return 2;
    }
    printf("Rejected row %zu\n", bad);
    printf("Accepted rows %zu\n", list.count);
    return !(status == 1 && bad == 2 && list.count == 0);
}
