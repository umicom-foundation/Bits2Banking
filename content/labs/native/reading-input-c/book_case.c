/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book_case.c
 *
 * PURPOSE:
 *   Create a dedicated sample or verify a matching existing copy, then check the decision and the resulting book.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "book_case.h"

static int sample_ready(const char *path, const char *sample, size_t length)
{
    FILE *out = fopen(path, "wbx");
    if (out) {
        size_t count = fwrite(sample, 1, length, out);
        int closed = fclose(out);
        if (count != length || closed != 0) {
            return 0;
        }
    }

    /* A repeat is allowed only with identical input. Never edit a
       different sample that happens to have the requested filename. */
    FILE *in = fopen(path, "rb");
    if (!in) {
        return 0;
    }
    size_t i = 0;
    while (i < length && fgetc(in) == (unsigned char)sample[i]) {
        ++i;
    }
    int same = i == length && fgetc(in) == EOF && !ferror(in);
    int closed = fclose(in);
    return same && closed == 0;
}

static int only(const struct Book *book, unsigned number,
                const char *name, int copies)
{
    const struct Ticket *row = &book->entries[0];
    return book->used == 1 && row->number == number &&
           row->copies == copies &&
           strncmp(row->name, name, sizeof row->name) == 0;
}

int check_book_case(const char *label, const char *path, const char *sample,
                    size_t length, enum BookResult expected, size_t rows)
{
    struct Book desk = {0};
    if (!sample_ready(path, sample, length)) {
        printf("Check practice file: %s\n", path);
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&desk, 90, "Jo", 1) != ADDED) {
    if (submit_ticket(&desk, 90, "ID", 1) != ADDED) {
        return 1;
    }
    enum BookResult got = book_load(path, &desk);
    /* A matching message alone could hide a partially replaced book.
       Inspect the stored fields separately from the reported decision. */
    int correct;
    if (expected != BOOK_OK) {
//         correct = rows == 1 && only(&desk, 90, "Jo", 1);
        correct = rows == 1 && only(&desk, 90, "ID", 1);
    } else if (rows == 0) {
        correct = desk.used == 0;
    } else {
//         correct = rows == 1 && only(&desk, 41, "Dana", 2);
        correct = rows == 1 && only(&desk, 41, "Data", 2);
    }
    printf("%s: %s\n", label, book_message(got));
//     printf("Rows: %zu, kept Jo: %d\n", desk.used, only(&desk, 90, "Jo", 1));
    printf("Rows: %zu, kept ID: %d\n", desk.used, only(&desk, 90, "ID", 1));
    if (got != expected || !correct) {
        printf("Expected %s with %zu rows\n", book_message(expected), rows);
        return 1;
    }
    return 0;
}
