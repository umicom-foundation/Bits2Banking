/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-digits.c
 *
 * PURPOSE:
 *   Convert one complete field to an unsigned value without accepting a partial number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "slip_field.h"

int main(void)
{
    const char *samples[] = {"41", "41B", "041", "", "0"};
    for (size_t i = 0; i < sizeof samples / sizeof samples[0]; ++i) {
        unsigned answer = 99;
        int valid = slip_number(samples[i], &answer);
        printf("[%s] %s, box %u\n", samples[i],
               valid ? "accepted" : "rejected", answer);
    }
    return 0;
}
