/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-lookup-tests/receipt_lookup.c
 *
 * PURPOSE:
 *   Check a fixed sorted receipt index through reproducible, named unit cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

/* RV64 Linux can link the assembly version to the same test driver. */
#ifdef BTB_USE_RV64_LOOKUP
int ReceiptIndex(int target);
#else
static int ReceiptIndex(int target)
{
    if (target < 68) {
        if (target == 17) return 0;
        if (target == 43) return 1;
    } else {
        if (target == 68) return 2;
        if (target == 92) return 3;
    }
    return -1;
}
#endif

typedef struct ReceiptCase {
    const char *name;
    int target;
    int expected;
} ReceiptCase;

static const ReceiptCase cases[] = {
    {"first", 17, 0}, {"left", 43, 1}, {"split", 68, 2}, {"last", 92, 3},
    {"gap", 60, -1}, {"before", -5, -1}, {"after", 120, -1}
};

int main(int argc, char **argv)
{
    if (argc > 2) return 2;
    int result = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const ReceiptCase *test = &cases[i];
        if (argc == 2 && strcmp(argv[1], test->name) != 0) continue;
        const int found = ReceiptIndex(test->target);
        const bool match = found == test->expected;
        if (printf("%s: %d -> %d (expected %d)\n", test->name, test->target, found, test->expected) < 0)
            return 1;
        if (argc == 2) return fflush(stdout) == 0 && match ? 0 : 1;
        if (!match) result = 1;
    }
    if (argc == 2) {
        fputs("Unknown receipt case\n", stderr);
        return 2;
    }
    return fflush(stdout) == 0 ? result : 1;
}
