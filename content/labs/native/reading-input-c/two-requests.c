/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/two-requests.c
 *
 * PURPOSE:
 *   Check the capacity before reading into an array and count only complete requests.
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
    struct Request desk[2];
    const size_t capacity = sizeof desk / sizeof desk[0];
    size_t used = 0;
    int failed = 0;

    while (used < capacity) {
        enum RequestResult result = read_request(stdin, stdout, &desk[used]);
        if (result == NO_MORE) {
            break;
        }
        if (result != READY) {
            puts("Stopped. The last request was not added.");
            failed = 1;
            break;
        }
        ++used;
    }
    printf("Accepted %zu of %zu\n", used, capacity);
    for (size_t i = 0; i < used; ++i) {
        printf("%zu. %s / %d\n", i + 1, desk[i].name, desk[i].copies);
    }
    return failed;
}
