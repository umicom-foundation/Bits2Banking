/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/whole-label.c
 *
 * PURPOSE:
 *   Compare a shortened function name with its full spelling.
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

int main(void)
{
    const char saved[] = "printf";
    const char *request[] = {"print", "printf", "Printf"};
    for (size_t i = 0; i < 3; ++i) {
        int same = strcmp(saved, request[i]) == 0;
        printf("%s matches: %d\n", request[i], same);
    }
    return 0;
}
