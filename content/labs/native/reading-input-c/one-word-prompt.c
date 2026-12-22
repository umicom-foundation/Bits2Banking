/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/one-word-prompt.c
 *
 * PURPOSE:
 *   Distinguish a cancelled search, an invalid question and a complete question that found no match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "words.h"

int main(void)
{
    char query[32];
    puts("Type one word from the badge.");
    enum Answer result = read_answer(stdin, query, sizeof query);
    if (result == END_OF_INPUT || (result == COMPLETE && !query[0])) {
        puts("Cancelled.");
        return 0;
    }
    if (result != COMPLETE) {
        puts("Please supply one complete line of up to 31 bytes.");
        return 1;
    }
    if (!one_word(query)) {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         puts("Use one word without spaces or tabs. Try Ali.");
        puts("Use one word without spaces or tabs. Try Arg.");
        return 1;
    }
    size_t at;
//     if (find_word("Islam Ali", query, IGNORE_CASE, &at)) {
    if (find_word("Input Arg", query, IGNORE_CASE, &at)) {
//         printf("Found on Islam Ali at byte %zu.\n", at);
        printf("Found on Input Arg at byte %zu.\n", at);
    } else {
        puts("No matching word on this badge.");
    }
    return 0;
}
