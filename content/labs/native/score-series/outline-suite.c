/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-suite.c
 *
 * PURPOSE:
 *   Check five input files against explicit expectations for loading, content and order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

struct test {
    const char *path;
    int status;
    size_t bad;
    struct changes expected;
    int ordered;
};

static int check(const struct test *test)
{
    struct topics actual = outline;
    size_t bad;
    int status = load_topics(test->path, &actual, &bad);
    if (status != test->status || bad != test->bad)
        return 0;
    if (status)
        return same_sequence(&outline, &actual);
    struct changes d = compare_topics(&outline, &actual);
    return d.missing == test->expected.missing &&
           d.extra == test->expected.extra &&
           d.changed == test->expected.changed &&
           same_sequence(&outline, &actual) == test->ordered;
}

int main(void)
{
    const struct test cases[] = {
        {"loop-outline.txt", 0, 0, {0, 0, 0}, 1},
        {"loop-order.txt",   0, 0, {0, 0, 0}, 0},
        {"loop-swapped.txt", 0, 0, {0, 0, 2}, 0},
        {"loop-revised.txt", 0, 0, {1, 1, 1}, 0},
        /* A rejected file must leave the starting list intact. */
        {"loop-repeat.txt",  1, 3, {0, 0, 0}, 1}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int pass = check(&cases[i]);
        printf("%s %s\n", cases[i].path, pass ? "pass" : "FAIL");
        if (!pass)
            ++failures;
    }
    printf("Failures %d\n", failures);
    return failures != 0;
}
