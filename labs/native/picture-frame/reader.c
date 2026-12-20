/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/reader.c
 *
 * PURPOSE:
 *   Consume an entire input record before a caller retries.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "reader.h"

int read_width(void)
{
    int value = 0;
    int digits = 0;
    int valid = 1;
    int key = getchar();
    if (key == EOF) {
        return ferror(stdin) ? INPUT_ERROR : INPUT_END;
    }

    /* Read to the line boundary even if the first character is wrong.
       The next call must start with a fresh record. */
    while (key != '\n' && key != EOF) {
        if (key < '0' || key > '9' || digits == 4) {
            valid = 0;
        }
        if (valid) {
            value = value * 10 + (key - '0');
            digits += 1;
        }
        key = getchar();
    }
    if (ferror(stdin)) {
        return INPUT_ERROR;
    }
    if (!valid || digits == 0 || value == 0) {
        return 0;
    }
    return value;
}
