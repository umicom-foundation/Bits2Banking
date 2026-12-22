/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/callback.c
 *
 * PURPOSE:
 *   Let the caller choose the output.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void number(int n) { printf("%d\n", n); }
static void brackets(int n) { printf("[%d]\n", n); }

static void visit(void (*show)(int))
{
    int a[] = {72, 73, 33};
    for (int i = 0; i < 3; ++i) show(a[i]);
}

int main(void)
{
    visit(number);
    visit(brackets);
    return 0;
}
