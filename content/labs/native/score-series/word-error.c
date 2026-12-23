/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/word-error.c
 *
 * PURPOSE:
 *   Report the first line that does not contain a new C11 keyword.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "additions.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct selection words = {0};
    struct report r = load_words(argv[1], &words);
    if (r.problem == BAD_WORD)
        printf("Check line %zu\n", r.line);
    else if (r.problem == READY)
        printf("Accepted: %zu\n", words.count);
    else
        puts("Check the file and its contents");
    return r.problem != READY;
}
