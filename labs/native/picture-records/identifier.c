/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/identifier.c
 *
 * PURPOSE:
 *   Check the spelling and allowed range of a decimal picture ID.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static int valid_id(const char *text)
{
    if (text[0] < '1' || text[0] > '9') {
        return 0;
    }
    char *end;
    errno = 0;
    long id = strtol(text, &end, 10);
    return errno != ERANGE && *end == '\0' && id <= 999;
}

int main(void)
{
    const char *ids[] = {"7", "007", "12x", "999", "1000"};
    for (size_t i = 0; i < sizeof ids / sizeof ids[0]; ++i) {
        printf("[%s] %s\n", ids[i], valid_id(ids[i]) ? "OK" : "Check ID");
    }
    return 0;
}
