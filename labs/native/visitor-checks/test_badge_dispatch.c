/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/visitor-checks/test_badge_dispatch.c
 *
 * PURPOSE:
 *   Check the badge sender at its limits, including what was actually
 *   passed to each destination and whether a refusal was retried.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "badge_send.h"

struct Receipt {
    int reply;
    int calls;
    int copies;
    char name[32];
    int invalid;
};

static int observe(void *state, const char *name, int copies)
{
    struct Receipt *receipt = state;
    ++receipt->calls;
    if (!name || strlen(name) >= sizeof receipt->name) {
        receipt->invalid = 1;
        return 0;
    }
    memcpy(receipt->name, name, strlen(name) + 1);
    receipt->copies = copies;
    return receipt->reply;
}

static int check_blocked(void)
{
    const struct {
        const char *reason;
        const char *text;
        int copies;
    } cases[] = {
        {"null name", NULL, 1},
        {"empty name", "", 1},
        {"spaces and tab", "  \t ", 1},
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         {"embedded line feed", "Sam\nLee", 3},
        {"embedded line feed", "Set\nOne", 3},
//         {"carriage return", "Dana\r", 2},
        {"carriage return", "Data\r", 2},
        {"32 bytes", "12345678901234567890123456789012", 4},
//         {"negative", "Sam", -1},
        {"negative", "Set", -1},
//         {"zero", "Dana", 0},
        {"zero", "Data", 0},
//         {"six", "Dana", 6}
        {"six", "Data", 6}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct Receipt receipt = {.reply = 1};
        enum Dispatch result = send_badges(cases[i].text, cases[i].copies,
                                           observe, &receipt);
        if (result != INVALID_JOB || receipt.calls != 0) {
            fprintf(stderr, "%s: result %d, calls %d\n",
                    cases[i].reason, (int)result, receipt.calls);
            ++failures;
        }
    }
    return failures;
}

/* This callback has no need to dereference its state. A missing state
   must be rejected before the callback could make use of it. */
static int missing_state_calls;

static int unexpected(void *state, const char *name, int copies)
{
    (void)state;
    (void)name;
    (void)copies;
    ++missing_state_calls;
    return 1;
}

int main(void)
{
    int failures = check_blocked();
    struct Receipt first = {.reply = 1};
    struct Receipt second = {.reply = 0};
    char label[] = "1234567890123456789012345678901";

//     if (send_badges("Dana", 1, NULL, &first) != INVALID_JOB ||
    if (send_badges("Data", 1, NULL, &first) != INVALID_JOB ||
//         send_badges("Dana", 1, unexpected, NULL) != INVALID_JOB ||
        send_badges("Data", 1, unexpected, NULL) != INVALID_JOB ||
        missing_state_calls != 0) {
        fputs("Missing destination or state was allowed\n", stderr);
        ++failures;
    }
    /* A 31-byte label fits exactly. Reuse its original storage as soon
       as the callback returns, before looking at the captured copy. */
    enum Dispatch accepted = send_badges(label, 5, observe, &first);
    label[0] = 'X';
//     enum Dispatch refused = send_badges("Dana", 1, observe, &second);
    enum Dispatch refused = send_badges("Data", 1, observe, &second);
    if (accepted != ACCEPTED || first.invalid || first.calls != 1 ||
        first.copies != 5 || strcmp(first.name, "1234567890123456789012345678901")) {
        fputs("The first request changed or went to the wrong destination\n", stderr);
        ++failures;
    }
    if (refused != DECLINED || second.invalid || second.calls != 1 ||
//         second.copies != 1 || strcmp(second.name, "Dana")) {
        second.copies != 1 || strcmp(second.name, "Data")) {
//         fputs("Expected exactly one refused request for Dana\n", stderr);
        fputs("Expected exactly one refused request for Data\n", stderr);
        ++failures;
    }
    printf("Dispatch failures: %d\n", failures);
    return failures != 0;
}
