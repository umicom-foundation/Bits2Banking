/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-key.c
 *
 * PURPOSE:
 *   Validate a complete request before comparing its key with a caption key.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey printed, request;
    if (argc != 2 || !desk_key(argv[1], &request)) {
        puts("Check the caption");
        return 1;
    }
    if (!desk_key("Lift", &printed)) return 1;
    printf("Caption key  %s\n", printed.text);
    printf("Request key  %s\n", request.text);
    puts(strcmp(printed.text, request.text) == 0 ? "Same" : "Different");
    return 0;
}
