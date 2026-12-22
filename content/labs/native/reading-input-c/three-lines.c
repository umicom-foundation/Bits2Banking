/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/three-lines.c
 *
 * PURPOSE:
 *   Combine the existing two-line request reader with one extra reference line.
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
    struct Entry first;
    struct Report r = read_entry(input, 1, &first);
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    if (r.status != REGISTER_OK) {
        printf("Line %zu: %s\n", r.line, register_message(r.status));
        return 1;
    }
    printf("%s\n%s\nCopies: %d\n", first.reference,
           first.order.name, first.order.copies);
    return 0;
}
