/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-sort.c
 *
 * PURPOSE:
 *   Keep queue order intact while preparing a sorted report using insertion sort.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const int arrivals[] = {42, 17, 31, 17};
    enum { count = sizeof arrivals / sizeof arrivals[0] };
    int report[count];
    for (size_t i = 0; i < count; ++i) {
        int value = arrivals[i];
        size_t place = i;
        while (place > 0 && report[place - 1] > value) {
            report[place] = report[place - 1];
            --place;
        }
        report[place] = value;
    }
    printf("First arrival: %d\n", arrivals[0]);
    for (size_t i = 0; i < count; ++i) {
        printf("%d\n", report[i]);
    }
    return 0;
}
