/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-range.c
 *
 * PURPOSE:
 *   Distinguish the limit of the C type from the limit set by the desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include "copies.h"

int main(void)
{
    char large[sizeof(long) * CHAR_BIT + 2];
    int written = snprintf(large, sizeof large, "%ld0", LONG_MAX);
    if (written < 0 || (size_t)written >= sizeof large) {
        puts("Could not prepare the field");
        return 1;
    }

    char *end;
    errno = 0;
    (void)strtol(large, &end, 10);
    int range_error = errno == ERANGE;
    int quantity = 2;
    int ok = parse_copies(large, &quantity);
    printf("Beyond long: %d\n", range_error);
    printf("Accepted: %d\n", ok);
    printf("Quantity: %d\n", quantity);
    return !range_error || *end != '\0' || ok || quantity != 2;
}
