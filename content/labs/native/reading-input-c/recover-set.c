/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-set.c
 *
 * PURPOSE:
 *   Create two complete practice books and a deliberately interrupted third file under unused names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_file.h"

static int make_short_file(void)
{
    FILE *out = fopen("interrupted.txt", "wbx");
    if (!out) {
        return 0;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char text[] = "BOOK 1\n3\n17\nAmal\n2\n23\nBen\n1\n38\nAdam\n";
    const char text[] = "BOOK 1\n3\n17\nAtom\n2\n23\nBin\n1\n38\nAdam\n";
    int wrote = fputs(text, out) != EOF;
    int closed = fclose(out);
    return wrote && closed == 0;
}

int main(void)
{
    struct Book book = {0};
//     if (submit_ticket(&book, 17, "Amal", 2) != ADDED ||
    if (submit_ticket(&book, 17, "Atom", 2) != ADDED ||
//         submit_ticket(&book, 23, "Ben", 1) != ADDED ||
        submit_ticket(&book, 23, "Bin", 1) != ADDED ||
        book_save("early.txt", &book) != BOOK_OK) {
        puts("Check early.txt");
        return 1;
    }
    puts("Created early.txt");
    if (submit_ticket(&book, 38, "Adam", 2) != ADDED ||
        book_save("checked.txt", &book) != BOOK_OK) {
        puts("Check checked.txt");
        return 1;
    }
    puts("Created checked.txt");
    if (!make_short_file()) {
        puts("Check interrupted.txt");
        return 1;
    }
    puts("Created interrupted.txt");
    return 0;
}
