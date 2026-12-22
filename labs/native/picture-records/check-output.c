/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-output.c
 *
 * PURPOSE:
 *   Check every emitted byte against an independently written CSV example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-picture.h"

int main(void)
{
    const struct Picture sign = {12, "Door \"A\""};
    const char expected[] = "12,\"Door \"\"A\"\"\"\r\n";
    FILE *file = tmpfile();
    if (file == NULL) {
        puts("Cannot open temporary file");
        return 2;
    }
    if (!write_picture(file, &sign) || fseek(file, 0, SEEK_SET) != 0) {
        puts("Cannot prepare output");
        fclose(file);
        return 2;
    }
    size_t length = sizeof expected - 1;
    size_t i = 0;
    while (i < length && fgetc(file) == (unsigned char)expected[i]) {
        ++i;
    }
    /* A matching prefix alone would let extra output pass. */
    int exact = i == length && fgetc(file) == EOF;
    int trouble = ferror(file);
    if (fclose(file) != 0 || trouble) {
        puts("File access error");
        return 2;
    }
    if (!exact) {
        printf("Check byte %zu\n", i + 1);
        return 1;
    }
    printf("%zu bytes matched, then end of file\n", length);
    return 0;
}
