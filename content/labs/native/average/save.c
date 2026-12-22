/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/average/save.c
 *
 * PURPOSE:
 *   Create a new text file, check each write and check the result of closing the stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    FILE *out = fopen("scores.txt", "wx");
    if (out == NULL) {
        fputs("Cannot create scores.txt\n", stderr);
        return 1;
    }

    for (size_t i = 0; i < count; ++i) {
        if (fprintf(out, "%d\n", scores[i]) < 0) {
            fputs("Write failed\n", stderr);
            fclose(out);
            return 1;
        }
    }
    if (fclose(out) != 0) {
        fputs("Close failed\n", stderr);
        return 1;
    }
    puts("Saved scores.txt");
    return 0;
}
