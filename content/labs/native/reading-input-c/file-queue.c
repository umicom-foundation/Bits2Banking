/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/file-queue.c
 *
 * PURPOSE:
 *   Use a bounded loop to distinguish the number of accepted requests from the number of badges.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "request.h"

int main(void)
{
    FILE *list = fopen("visitors.txt", "r");
    if (!list) {
        perror("visitors.txt");
        return 1;
    }
    int requests = 0;
    int badges = 0;
    int failed = 0;
    for (;;) {
        struct Request row;
        enum RequestResult status = read_request(list, NULL, &row);
        if (status == NO_MORE) {
            break;
        }
        if (status != READY || requests == 10) {
            puts("Check the list. Use up to ten complete requests.");
            failed = 1;
            break;
        }
        ++requests;
        badges += row.copies;
        printf("%s / %d\n", row.name, row.copies);
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    if (!failed) {
        printf("Requests: %d\nBadges: %d\n", requests, badges);
    }
    return failed;
}
