/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/capital-letter.c
 *
 * PURPOSE:
 *   Compare the original titles with temporary lower-case keys while preserving the printed text.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *title[] = {"Lift", "Lift", "lift"};
    const char *wanted = "lift";
    size_t exact = 0, folded = 0;
    for (size_t i = 0; i < 3; ++i) {
        char key[12];
        size_t length = strlen(title[i]);
        if (length >= sizeof key) return 1;
        for (size_t j = 0; j < length; ++j)
            key[j] = (char)tolower((unsigned char)title[i][j]);
        key[length] = '\0';
        if (strcmp(title[i], wanted) == 0) ++exact;
        if (strcmp(key, wanted) == 0) ++folded;
        printf("%s -> %s\n", title[i], key);
    }
    printf("Original %zu  Lower case %zu\n", exact, folded);
    return 0;
}
