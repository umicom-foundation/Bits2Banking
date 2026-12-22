/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-zero.c
 *
 * PURPOSE:
 *   Detect a zero byte inside the input and keep the following line usable.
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
    const unsigned char bytes[] = {
        '0', '\n',
        '5', 0, 'x', '\n',
        '2', '\n'
    };
    FILE *in = sample_input("zero.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[8];
    const enum Answer expected[] = {COMPLETE, ZERO_BYTE, COMPLETE};
    const char *answers[] = {"0", "", "2"};
    int wrong = 0;
    for (int i = 0; i < 3; ++i) {
        enum Answer result = read_answer(in, text, sizeof text);
        printf("Line %d: %s\n", i + 1, answer_name(result));
        if (result != expected[i] || strcmp(text, answers[i]) != 0) {
            wrong = 1;
        }
    }
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
