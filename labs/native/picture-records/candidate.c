/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/candidate.c
 *
 * PURPOSE:
 *   Construct a candidate record before changing the destination.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>

int main(void)
{
    struct Picture current = {5, "Bay 2"};
    enum Field status = parse_record("12: East entrance", &current);
    printf("%s | %d: %s\n", field_message(status), current.id, current.title);
    status = parse_record("12: South gate", &current);
    printf("%s | %d: %s\n", field_message(status), current.id, current.title);
    return 0;
}
