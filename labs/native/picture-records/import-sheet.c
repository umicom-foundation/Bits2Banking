/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/import-sheet.c
 *
 * PURPOSE:
 *   Combine input, field checks, duplicate detection and a final close check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sheet.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one sheet name");
        return 2;
    }
    struct Sheet live = {{{42, "Studio"}}, 1};
    int result = load_sheet(argv[1], &live);
    printf("%s %zu\n", result == 0 ? "Loaded" : "Kept", live.count);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return result;
}
