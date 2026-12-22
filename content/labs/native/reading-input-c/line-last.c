/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-last.c
 *
 * PURPOSE:
 *   Check the reader’s policy for an unfinished final answer.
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
    const unsigned char bytes[] = {'2', '\n', '5'};
    FILE *in = sample_input("last.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[4];
    enum Answer first = read_answer(in, text, sizeof text);
    int wrong = first != COMPLETE || strcmp(text, "2") != 0;
    printf("First: %s\n", answer_name(first));

    enum Answer last = read_answer(in, text, sizeof text);
    printf("Last: %s\n", answer_name(last));
    if (last != UNFINISHED || text[0] != '\0') {
        wrong = 1;
    }
    enum Answer again = read_answer(in, text, sizeof text);
    printf("Again: %s\n", answer_name(again));
    wrong = wrong || again != END_OF_INPUT;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
