/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/stop_visit.c
 *
 * PURPOSE:
 *   Return the first matching position and distinguish it from a complete scan.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

typedef int (*Predicate)(int, int);

static int equal(int value, int key)
{
    return value == key;
}

static int below(int value, int key)
{
    return value < key;
}

static size_t first(const int a[], size_t n, int key, Predicate test)
{
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
}

int main(void)
{
    int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    size_t i = first(a, n, 73, equal);
    if (i < n) printf("Equal at %zu\n", i);
    else puts("No equal score");
    i = first(a, n, 72, below);
    if (i < n) printf("Below at %zu\n", i);
    else puts("No lower score");
    return 0;
}
