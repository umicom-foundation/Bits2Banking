/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/digit-ticket.c
 *
 * PURPOSE:
 *   Validate a completed line before converting a printed ticket number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int read_number(const char *text)
{
    if (text[0] < '1' || text[0] > '9') {
        return 0;
    }
    int number = text[0] - '0';
    if (text[1]) {
        if (text[1] < '0' || text[1] > '9' || text[2]) {
            return 0;
        }
        number = 10 * number + (text[1] - '0');
    }
    return number <= 10 ? number : 0;
}

int main(void)
{
    const char *answers[] = {"5", "10", "05", "5a", "11", ""};
    for (size_t i = 0; i < sizeof answers / sizeof answers[0]; ++i) {
        int number = read_number(answers[i]);
        printf("[%s] ", answers[i]);
        if (number) {
            printf("ticket %d\n", number);
        } else {
            puts("try again");
        }
    }
    return 0;
}
