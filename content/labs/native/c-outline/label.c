/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/label.c
 *
 * PURPOSE:
 *   Distinguish editable character arrays from pointers to string literals.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void display(const char *text)
{
    puts(text);
}

int main(void)
{
    char title[] = "Mean";
    char *start = title;
    const char *label = "Mean";

    start[0] = 'm';
    display(title);
    display(label);
    label = "Total";
    display(label);
    return 0;
}
