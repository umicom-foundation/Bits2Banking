/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/malformed.c
 *
 * PURPOSE:
 *   Reject malformed CSV while keeping both fields intact on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"

int main(void)
{
    const char *bad[] = {"1,\"72", "1,\"72\"x", "1,7\"2", "1,72,",
                         ",72", "1,", "1,101", "01,72"};
    int errors = 0;
    for (size_t i = 0; i < sizeof bad / sizeof bad[0]; ++i) {
        struct result old = {2, 73};
        if (csv_result(bad[i], &old) || old.position != 2 || old.score != 73) {
            printf("Check [%s]\n", bad[i]);
            ++errors;
        }
    }
    struct result valid;
    if (!csv_result("1,\"72\"", &valid) ||
        valid.position != 1 || valid.score != 72)
        ++errors;
    printf("Failures: %d\n", errors);
    return errors != 0;
}
