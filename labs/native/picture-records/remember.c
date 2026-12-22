/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/remember.c
 *
 * PURPOSE:
 *   Keep a selected picture number across a reorder and handle its absence explicitly.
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
    if (argc != 4 || !make_query("id", argv[3], &request)) {
        puts("Supply two CSV files and a picture number");
        return BAD_QUERY;
    }
    struct Sheet display;
    if (load_csv_sheet(argv[1], &display) != 0) {
        return BAD_FILE;
    }
    /* Keep a value, since replacing the array can change each slot. */
    int selected = request.id;
    if (find_id(&display, selected) == NULL) {
        puts("No such picture in the first list");
        return NO_MATCH;
    }
    if (load_csv_sheet(argv[2], &display) != 0) {
        puts("Previous list retained");
        return BAD_FILE;
    }
    const struct Picture *photo = find_id(&display, selected);
    if (photo == NULL) {
        printf("ID %d is absent. Choose again.\n", selected);
        return NO_MATCH;
    }
    printf("Selected %d: %s\n", photo->id, photo->title);
    return FOUND;
}
