/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/visit_scores.c
 *
 * PURPOSE:
 *   Keep the array traversal in one function while changing the way each element prints.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

typedef void (*Printer)(size_t, int);

static void row(size_t i, int value)
{
    printf("%zu: %d\n", i, value);
}

static void field(size_t i, int value)
{
    printf("%s%d", i ? ", " : "", value);
}

static void visit(const int a[], size_t n, Printer print)
{
    for (size_t i = 0; i < n; ++i)
        print(i, a[i]);
}

int main(void)
{
    int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    visit(a, n, row);
    visit(a, n, field);
    putchar('\n');
    return 0;
}
