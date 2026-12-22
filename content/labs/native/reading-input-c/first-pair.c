/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/first-pair.c
 *
 * PURPOSE:
 *   Read the first pair from a file and identify the next unread line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "request.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    struct Request first;
    enum RequestResult result = read_request(list, NULL, &first);
    int failed = 0;
    if (result == READY) {
        printf("First request: %s / %d\n", first.name, first.copies);
        char next[32];
        enum Answer status = read_answer(list, next, sizeof next);
        if (status == COMPLETE) {
            printf("Next line: [%s]\n", next);
        } else if (status == END_OF_INPUT) {
            puts("No further lines.");
        } else {
            puts("Could not read the next line.");
            failed = 1;
        }
    } else {
        puts("No complete first request. Check the first two lines.");
        failed = 1;
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    return failed;
}
