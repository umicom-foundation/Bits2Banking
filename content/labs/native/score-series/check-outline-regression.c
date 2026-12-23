/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-outline-regression.c
 *
 * PURPOSE:
 *   Keep separate names and expected outcomes for reader and column regressions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-expect.h"
#include "outline-column.h"
#include <stdio.h>

static int record(const char *name, int status, int *failures)
{
    printf("%s  %s\n", name, status == 0 ? "pass" : status == 1 ? "FAIL" : "error");
    if (status)
        ++*failures;
    return status;
}

int main(void)
{
    const char *line = "43. Nested loops";
    int failures = 0;
    record("Equal", changed_column(line, line) != 0, &failures);
    record("Case", changed_column(line, "43. Nested Loops") != 12, &failures);
    record("Tab", changed_column(line, "43.\tNested loops") != 4, &failures);
    record("Prefix", changed_column(line, "43. Nested") != 11, &failures);
    int a = record("Blank", expect_single("\n", 1, "", 1), &failures);
    int b = record("CRLF", expect_single("43. Nested loops\r\n", 18, line, 1), &failures);
    int c = record("Final", expect_single(line, 16, line, 0), &failures);
    printf("Failed checks %d\n", failures);
    return a == 2 || b == 2 || c == 2 ? 2 : failures != 0;
}
