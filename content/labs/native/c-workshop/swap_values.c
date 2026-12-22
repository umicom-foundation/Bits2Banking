/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/swap_values.c
 *
 * PURPOSE:
 *   Trace why one exchange changes the caller’s variables and another leaves them alone.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void by_value(int a, int b)
{
    int tmp = a;
    a = b;
    b = tmp;
    printf("Inside: %d %d\n", a, b);
}

static void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(void)
{
    int x = 1, y = 2;
    by_value(x, y);
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
    return 0;
}
