/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/little-word.c
 *
 * PURPOSE:
 *   Check the characters on either side of a match and continue after a false start.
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

static int has_word(const char *name, const char *word)
{
    size_t n = strlen(word);
    if (!n || strchr(word, ' ')) return 0;
    const char *p = name;
    while ((p = strstr(p, word)) != NULL) {
        int left = p == name || p[-1] == ' ';
        int right = p[n] == '\0' || p[n] == ' ';
        if (left && right) return 1;
        ++p;
    }
    return 0;
}

int main(void)
{
    const char *labels[] = {"forklift", "lifted", "north lift", "lift lobby", "xlift lift"};
    for (size_t i = 0; i < 5; ++i)
        printf("%s  %s\n", labels[i], has_word(labels[i], "lift") ? "Yes" : "No");
    return 0;
}
