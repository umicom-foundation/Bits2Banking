/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-resume.c
 *
 * PURPOSE:
 *   Verify that the reader discards an entire overlong line before accepting the next answer.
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
    const unsigned char bytes[] = {'1', '2', '3', '4', '\n', '5', '\n'};
    FILE *in = sample_input("resume.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer first = read_answer(in, text, sizeof text);
    printf("First: %s\n", answer_name(first));
    int wrong = first != TOO_LONG || text[0] != '\0';

    enum Answer next = read_answer(in, text, sizeof text);
    printf("Next: %s\n", answer_name(next));
    if (next == COMPLETE) {
        printf("Next request: [%s]\n", text);
    }
    wrong = wrong || next != COMPLETE || strcmp(text, "5") != 0;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
