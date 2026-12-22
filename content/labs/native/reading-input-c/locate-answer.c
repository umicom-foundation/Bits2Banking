/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/locate-answer.c
 *
 * PURPOSE:
 *   Identify the expected name or quantity line when a pair cannot be read.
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
    FILE *list = fopen("morning list.txt", "r");
    if (!list) {
        perror("morning list.txt");
        return 1;
    }
    int line = 1;
    int failed = 0;
    for (;;) {
        struct Request row;
        enum RequestResult status = read_request(list, NULL, &row);
        if (status == NO_MORE) {
            puts("Reached the end between requests.");
            break;
        }
        if (status == READ_ERROR) {
            puts("Could not read the file.");
        } else if (line > 20) {
            puts("The desk accepts up to ten requests.");
        } else if (status == BAD_NAME) {
            printf("Line %d: expected a name.\n", line);
        } else if (status == BAD_COUNT) {
            printf("Line %d: expected 1 to 5 copies.\n", line + 1);
        } else {
            printf("Lines %d and %d accepted.\n", line, line + 1);
            line += 2;
            continue;
        }
        failed = 1;
        break;
    }
    if (fclose(list) != 0) {
        perror("Closing list");
        return 1;
    }
    return failed;
}
