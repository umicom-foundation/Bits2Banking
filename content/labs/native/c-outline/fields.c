/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/fields.c
 *
 * PURPOSE:
 *   Set the width and precision of a report.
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
    const char label[] = "Mean";
    double average = 7.5;
    printf("|%-8s|%8.2f|\n", label, average);
    printf("|%-8s|%8.2f|\n", "Total", 22.5);
    printf("|%-8s|%7u%%|\n", "Complete", 100U);
    return 0;
}
