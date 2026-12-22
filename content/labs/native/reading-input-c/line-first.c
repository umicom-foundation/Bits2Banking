/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-first.c
 *
 * PURPOSE:
 *   Read one complete answer from a file and check that its line ending is consumed.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'5', '\n'};
    FILE *in = sample_input("first.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[8];
    enum Answer result = read_answer(in, text, sizeof text);
    printf("Status: %s\n", answer_name(result));
    if (result == COMPLETE) {
        printf("Text: [%s]\n", text);
        printf("Length: %zu\n", strlen(text));
    }
    int wrong = result != COMPLETE || strcmp(text, "5") != 0;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
