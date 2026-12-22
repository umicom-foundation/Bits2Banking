/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-desk.c
 *
 * PURPOSE:
 *   Report line and quantity failures separately in one repeatable reader exercise.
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
#include "copies.h"

int main(void)
{
    const unsigned char bytes[] = {
        '0', '5', '\n', '6', '\n',
        '1', '2', '3', '4', '\n', '2', '\n'
    };
    FILE *in = sample_input("orders.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    const char *expected[] = {"saved", "quantity", "line", "saved"};
    const int after[] = {5, 5, 5, 2};
    char text[4];
    int quantity = 1;
    int wrong = 0;
    for (int i = 0; i < 4; ++i) {
        enum Answer status = read_answer(in, text, sizeof text);
        const char *stage = "line";
        if (status == COMPLETE) {
            stage = parse_copies(text, &quantity) ? "saved" : "quantity";
        } else if (status != TOO_LONG) {
            printf("Unexpected status: %s\n", answer_name(status));
            wrong = 1;
            break;
        }
        printf("%d. %s, current %d\n", i + 1, stage, quantity);
        if (strcmp(stage, expected[i]) != 0 || quantity != after[i]) {
            wrong = 1;
        }
    }
    if (read_answer(in, text, sizeof text) != END_OF_INPUT) {
        wrong = 1;
    }
    puts(wrong ? "FAIL" : "PASS");
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
