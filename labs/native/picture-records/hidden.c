/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/hidden.c
 *
 * PURPOSE:
 *   Compare a counted byte sequence with the first string it contains.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char bytes[] = "5: Bay\0 2";
    size_t received = sizeof bytes - 1;
    const char *zero = memchr(bytes, 0, received);

    printf("Received: %zu\n", received);
    printf("String length: %zu\n", strlen(bytes));
    if (zero != NULL) {
        printf("Reject zero in column %td\n", zero - bytes + 1);
    }
    return 0;
}
