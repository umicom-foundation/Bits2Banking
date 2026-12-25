/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/grouping.c
 *
 * PURPOSE:
 *   Compare expression grouping and a separately accumulated total.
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
    int a = 6, b = 9, c = 12;
    int total = a;
    total += b;
    total += c;
    printf("Without grouping: %d\n", a + b + c / 3);
    printf("With grouping: %d\n", (a + b + c) / 3);
    printf("Check: %s\n", total / 3 == 9 ? "pass" : "review");
    return 0;
}
