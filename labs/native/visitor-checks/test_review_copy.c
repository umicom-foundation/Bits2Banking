/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/visitor-checks/test_review_copy.c
 *
 * PURPOSE:
 *   Check that a saved draft survives a second create attempt and that the input stays intact.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "quantity_note.h"
#include "register_copy.h"
#include "register_file.h"
#include "slip_proof.h"

static int matches(const char *path, const struct Register *expected)
{
    struct Register actual;
    struct Report report = load_register(path, &actual);
    if (report.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", path, register_message(report.status));
        return 0;
    }
    if (!same_register(expected, &actual)) {
        fprintf(stderr, "%s: an entry or its position differs\n", path);
        return 0;
    }
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        fputs("Usage: btb-visitor-roundtrip INPUT NEW_COPY\n", stderr);
        return EXIT_FAILURE;
    }
    const char *input = argv[1];
    const char *destination = argv[2];
    struct Register list;
    struct Report source = load_register(input, &list);
    if (source.status != REGISTER_OK || !same_register(&morning_slips, &list)) {
        fputs("Start with the three original morning slips.\n", stderr);
        return EXIT_FAILURE;
    }

    /* Predict the saved fields without deriving them from the function under test. */
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct QuantityNote note = {{"R-0137", {"Set One", 3}}, 5};
    struct Register expected = morning_slips;
    expected.entries[2].order.copies = 5;
    struct Register draft;
    if (propose_note(&note, &list, &draft) != NOTE_READY ||
        !same_register(&expected, &draft) || !same_register(&morning_slips, &list)) {
        fputs("Unexpected draft or changed input.\n", stderr);
        return EXIT_FAILURE;
    }
    enum CopyStatus outcome = create_register(destination, &draft);
    if (outcome != COPY_COMPLETE) {
        fprintf(stderr, "First save: %s\n", copy_message(outcome));
        return EXIT_FAILURE;
    }
    if (!matches(destination, &expected)) {
        return EXIT_FAILURE;
    }

    /* An accidental replacement would put three badges back on the last slip.
       Check the refusal and the contents independently. */
    if (create_register(destination, &list) != COPY_NOT_CREATED) {
        fputs("The second save did not report an existing destination.\n", stderr);
        return EXIT_FAILURE;
    }
    if (!matches(destination, &expected) || !matches(input, &morning_slips)) {
        return EXIT_FAILURE;
    }
    puts("PASS: saved five, refused replacement, original still three.");
    return EXIT_SUCCESS;
}
