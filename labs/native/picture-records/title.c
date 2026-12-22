/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/title.c
 *
 * PURPOSE:
 *   Check the byte limit and outside spaces of a short ASCII title.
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

static int valid_title(const char *text)
{
    size_t n = strlen(text);
    if (n == 0 || n > 11 || text[0] == ' ' || text[n - 1] == ' ') {
        return 0;
    }
    for (size_t i = 0; i < n; ++i) {
        unsigned char byte = (unsigned char)text[i];
        if (byte < 32 || byte > 126) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const char *titles[] = {"South gate", "Bay 2 ", "", "North entry",
                            "North entry!"};
    for (size_t i = 0; i < sizeof titles / sizeof titles[0]; ++i) {
        printf("[%s] %s\n", titles[i],
               valid_title(titles[i]) ? "OK" : "Check title");
    }
    return 0;
}
