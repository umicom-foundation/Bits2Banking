/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/read-slip.c
 *
 * PURPOSE:
 *   Open the practice file and check the first line before attempting the rest of the request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "reference.h"
#include "answer.h"

int main(void)
{
    FILE *input = fopen("register.txt", "r");
    if (!input) {
        perror("register.txt");
        return 1;
    }
    char key[REFERENCE_SIZE];
    enum Answer status = read_answer(input, key, sizeof key);
    if (fclose(input) != 0) {
        puts("Could not close the file.");
        return 1;
    }
    if (status == IO_FAILURE) {
        puts("Could not read the file.");
        return 1;
    }
    if (status != COMPLETE || !valid_reference(key)) {
        puts("Check line 1.");
        return 1;
    }
    printf("First reference: %s\n", key);
    return 0;
}
