/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/catalogue.c
 *
 * PURPOSE:
 *   Validate a search request and the whole catalogue before printing matches.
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
    struct Query request;
    if (argc != 4 || !make_query(argv[2], argv[3], &request)) {
        puts("Usage: catalogue FILE id|title|contains VALUE");
        return BAD_QUERY;
    }
    struct Sheet sheet;
    if (load_csv_sheet(argv[1], &sheet) != 0) {
        puts("Search cancelled");
        return BAD_FILE;
    }
    struct Matches hits;
    enum SearchStatus result = select_pictures(&sheet, &request, &hits);
    if (result == NO_MATCH) {
        puts("No matching pictures");
    }
    for (size_t i = 0; i < hits.count; ++i) {
        const struct Picture *picture = &sheet.items[hits.index[i]];
        printf("%d: %s\n", picture->id, picture->title);
    }
    return result;
}
