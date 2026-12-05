/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/print_escaped_report.c
 *
 * PURPOSE:
 *   Show control escapes, numeric escapes and the bytes of a UTF-8 character.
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
    const unsigned char symbol[] = u8"\u00A3";

    puts("Field\tValue\nChecks\t14");
    printf("Controls: %02X %02X %02X %02X\n",
           (unsigned)'\n', (unsigned)'\t', (unsigned)'\r', (unsigned)'\b');
    printf("Octal: %u   Hex: %u\n", (unsigned)'\101', (unsigned)'\x41');
    printf("UTF-8: %02X %02X\n", (unsigned)symbol[0], (unsigned)symbol[1]);
    puts("\x41" "F");
    return 0;
}
