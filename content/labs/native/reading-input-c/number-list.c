/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/number-list.c
 *
 * PURPOSE:
 *   Count complete lines and make an empty answer visible without losing its position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    char line[64];
    size_t number = 0;
    enum Answer status;
    while ((status = read_answer(list, line, sizeof line)) == COMPLETE) {
        ++number;
        printf("%zu [%s]\n", number, line);
    }
    if (status != END_OF_INPUT) {
        printf("Check line %zu or the input stream.\n", number + 1);
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    return status == END_OF_INPUT ? 0 : 1;
}
