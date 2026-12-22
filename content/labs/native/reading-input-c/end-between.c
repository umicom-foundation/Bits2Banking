/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/end-between.c
 *
 * PURPOSE:
 *   Trace a sequence of reads and distinguish an empty next line from the absence of another line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"

int main(void)
{
    FILE *input = fopen("register.txt", "r");
    if (!input) {
        perror("register.txt");
        return 1;
    }
    size_t count = 0;
    int success = 0;
    for (;;) {
        struct Entry next;
        size_t line = count * 3 + 1;
        struct Report r = read_entry(input, line, &next);
        if (r.status != REGISTER_OK) {
            printf("Line %zu: %s\n", r.line, register_message(r.status));
            success = r.status == REGISTER_END;
            break;
        }
        if (count == DESK_LIMIT) {
            puts("Too many requests.");
            break;
        }
        printf("Line %zu: %s\n", line, next.reference);
        ++count;
    }
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    return success ? 0 : 1;
}
