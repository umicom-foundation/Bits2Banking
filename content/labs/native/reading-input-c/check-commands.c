/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-commands.c
 *
 * PURPOSE:
 *   Use a controlled sequence of lines to check the menu reader, including recovery after an overlong command.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "menu.h"

int main(void)
{
    FILE *sample = tmpfile();
    if (!sample) {
        perror("tmpfile");
        return 1;
    }
    if (fputs("nq\nL\nq\n", sample) == EOF ||
        fseek(sample, 0, SEEK_SET) != 0) {
        puts("Could not prepare the sample.");
        fclose(sample);
        return 1;
    }
    const enum Choice expected[] = {RETRY, SHOW_LIST, QUIT, INPUT_ENDED};
    int failed = 0;
    for (size_t i = 0; i < sizeof expected / sizeof expected[0]; ++i) {
        int same = read_choice(sample) == expected[i];
        printf("Read %zu: %s\n", i + 1, same ? "agrees" : "different");
        if (!same) {
            failed = 1;
        }
    }
    if (fclose(sample) != 0) {
        perror("Closing sample");
        return 1;
    }
    return failed;
}
