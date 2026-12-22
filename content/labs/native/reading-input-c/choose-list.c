/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/choose-list.c
 *
 * PURPOSE:
 *   Accept one filename as a command-line argument and keep a name containing spaces together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Give one filename. Quote a name containing spaces.");
        return 1;
    }
    FILE *list = fopen(argv[1], "r");
    if (!list) {
        perror(argv[1]);
        return 1;
    }
    char line[64];
    enum Answer status = read_answer(list, line, sizeof line);
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    if (status != COMPLETE) {
        puts("Could not read a complete first line.");
        return 1;
    }
    printf("File: %s\nFirst line: [%s]\n", argv[1], line);
    return 0;
}
