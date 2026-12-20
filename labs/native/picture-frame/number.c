/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/number.c
 *
 * PURPOSE:
 *   Build one decimal width with a four digit limit.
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
    int value = 0;
    int digits = 0;
    puts("Type one to four digits and press Enter");
    int key = getchar();
    while (key != '\n' && key != EOF) {
        /* Refuse a fifth digit before the next multiplication. */
        if (key < '0' || key > '9' || digits == 4) {
            puts("Check the digits");
            return 1;
        }
        value = value * 10 + (key - '0');
        digits += 1;
        printf("So far %d\n", value);
        key = getchar();
    }
    if (ferror(stdin)) {
        puts("Read error");
        return 1;
    }
    if (digits == 0) {
        puts("No digits");
        return 1;
    }
    printf("Number %d\n", value);
    return 0;
}
