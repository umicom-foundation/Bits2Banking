/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/typed-id.c
 *
 * PURPOSE:
 *   Separate a complete picture number from text that only begins with a number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int picture_id(const char *text)
{
    if (*text < '1' || *text > '9') {
        return 0;
    }
    int result = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (i == 3 || text[i] < '0' || text[i] > '9') {
            return 0;
        }
        result = result * 10 + (text[i] - '0');
    }
    return result;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one picture number");
        return 2;
    }
    int id = picture_id(argv[1]);
    if (id == 0) {
        puts("Use a number from 1 to 999 without leading zeros");
        return 2;
    }
    printf("Requested ID %d\n", id);
    return 0;
}
