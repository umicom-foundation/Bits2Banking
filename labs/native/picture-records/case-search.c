/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/case-search.c
 *
 * PURPOSE:
 *   Compare plain ASCII letters without changing the displayed caption.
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

static int contains_wording(const char *title, const char *term)
{
    if (term[0] == '\0') {
        return 0;
    }
    for (size_t start = 0; title[start] != '\0'; ++start) {
        size_t i = 0;
        while (term[i] != '\0' && title[start + i] != '\0' &&
               tolower((unsigned char)title[start + i]) ==
               tolower((unsigned char)term[i])) {
            ++i;
        }
        if (term[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

int main(void)
{
    const char *titles[] = {"Bay 2", "East, door", "Door \"A\""};
    for (size_t i = 0; i < 3; ++i) {
        if (contains_wording(titles[i], "door")) {
            puts(titles[i]);
        }
    }
    return 0;
}
