/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-title.c
 *
 * PURPOSE:
 *   Offer all exact matches and leave the choice with the person who knows the photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "query.h"

int main(int argc, char *argv[])
{
    struct Query query;
    if (argc != 3 || !make_query("title", argv[2], &query)) {
        puts("Supply a CSV file and one complete title");
        return BAD_QUERY;
    }
    struct Sheet sheet;
    if (load_csv_sheet(argv[1], &sheet) != 0) {
        return BAD_FILE;
    }
    struct Matches hits;
    if (select_pictures(&sheet, &query, &hits) == NO_MATCH) {
        puts("No picture has this title");
        return NO_MATCH;
    }
    if (hits.count == 1) {
        printf("One picture: %d\n", sheet.items[hits.index[0]].id);
        return FOUND;
    }
    /* A shared caption cannot decide which photograph the editor meant. */
    puts("Choose by ID");
    for (size_t i = 0; i < hits.count; ++i) {
        const struct Picture *option = &sheet.items[hits.index[i]];
        printf("%d: %s\n", option->id, option->title);
    }
    return FOUND;
}
