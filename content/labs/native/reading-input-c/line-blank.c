/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-blank.c
 *
 * PURPOSE:
 *   Distinguish a complete empty line from the absence of another answer.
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
    const unsigned char bytes[] = {'\n', '4', '\n'};
    FILE *in = sample_input("blank.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    const enum Answer expected[] = {COMPLETE, COMPLETE, END_OF_INPUT};
    const char *answers[] = {"", "4", ""};
    char text[4];
    int wrong = 0;
    for (int i = 0; i < 3; ++i) {
        enum Answer result = read_answer(in, text, sizeof text);
        printf("%d. %s", i + 1, answer_name(result));
        if (result == COMPLETE) {
            printf(" [%s]", text);
        }
        putchar('\n');
        if (result != expected[i] || strcmp(text, answers[i]) != 0) {
            wrong = 1;
        }
    }
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
