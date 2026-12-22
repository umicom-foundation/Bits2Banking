/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/answer-checks.c
 *
 * PURPOSE:
 *   Build a deterministic C exercise for consecutive line boundaries, invalid bytes and quantity edits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "copies.h"

int main(void)
{
    static const char input[] = "\nABC\nABCD\nX\nA\0B\nZ";
    static const struct {
        enum Answer result;
        const char *text;
    } wanted[] = {
        {COMPLETE, ""}, {COMPLETE, "ABC"}, {TOO_LONG, ""},
        {COMPLETE, "X"}, {ZERO_BYTE, ""}, {UNFINISHED, ""},
        {END_OF_INPUT, ""}
    };
    FILE *sample = tmpfile();
    if (!sample) {
        fputs("Temporary file unavailable.\n", stderr);
        return 1;
    }
    size_t bytes = sizeof input - 1;
    if (fwrite(input, 1, bytes, sample) != bytes ||
        fseek(sample, 0, SEEK_SET) != 0) {
        fclose(sample);
        fputs("Could not prepare sample.\n", stderr);
        return 1;
    }

    size_t count = sizeof wanted / sizeof wanted[0];
    for (size_t i = 0; i < count; ++i) {
        char actual[4] = "old";
        enum Answer state = read_answer(sample, actual, sizeof actual);
        if (state != wanted[i].result ||
            memcmp(actual, wanted[i].text, strlen(wanted[i].text) + 1) != 0) {
            fprintf(stderr, "Review read %zu.\n", i + 1);
            fclose(sample);
            return 1;
        }
    }
    if (fclose(sample) != 0) {
        return 1;
    }
    printf("Line checks: %zu\n", count);

    static const struct {
        const char *text;
        int valid;
        int after;
    } edits[] = {
        {"1", 1, 1}, {"05", 1, 5}, {"", 0, 3}, {"2x", 0, 3},
        {"0", 0, 3}, {"6", 0, 3}, {"+2", 0, 3}, {"2 ", 0, 3}
    };
    size_t cases = sizeof edits / sizeof edits[0];
    for (size_t i = 0; i < cases; ++i) {
        int value = 3;
        int ok = parse_copies(edits[i].text, &value);
        if (ok != edits[i].valid || value != edits[i].after) {
            fprintf(stderr, "Review edit %zu.\n", i + 1);
            return 1;
        }
    }
    printf("Quantity checks: %zu\n", cases);
    return 0;
}
