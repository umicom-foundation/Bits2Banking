/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-a-copy.c
 *
 * PURPOSE:
 *   Compare a borrowed pointer to a separate array holding a copy of the text.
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
    char input[13] = "arrival";
    const char *borrowed = input;
    char kept[13];
    memcpy(kept, input, strlen(input) + 1);
    printf("Before  %s  %s\n", borrowed, kept);

    memcpy(input, "window", sizeof "window");
    printf("After   %s  %s\n", borrowed, kept);
    return 0;
}
