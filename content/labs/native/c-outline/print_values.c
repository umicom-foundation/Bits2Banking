/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/print_values.c
 *
 * PURPOSE:
 *   Choose how to print each result.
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

static void line(size_t index, int value)
{
    printf("Reading %zu = %d\n", index, value);
}

static void csv(size_t index, int value)
{
    printf("%zu,%d\n", index, value);
}

static void visit(const int *values, size_t count, Printer print)
{
    for (size_t i = 0; i < count; ++i)
        print(i + 1, values[i]);
}

int main(void)
{
    int readings[] = {6, 7, 8};
    size_t count = sizeof readings / sizeof readings[0];
    visit(readings, count, line);
    visit(readings, count, csv);
    return 0;
}
