/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-row-per-name.c
 *
 * PURPOSE:
 *   Distinguish the number of matching labels from the number of times text occurs.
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

static size_t occurrences(const char *name, const char *part)
{
    size_t width = strlen(part);
    if (!width) return 0;
    size_t count = 0;
    const char *p = name;
    while ((p = strstr(p, part)) != NULL) {
        ++count;
        p += width;
    }
    return count;
}

int main(void)
{
    const char *names[] = {"door to door", "west door", "side ramp"};
    size_t labels = 0, total = 0;
    for (size_t i = 0; i < 3; ++i) {
        size_t n = occurrences(names[i], "door");
        if (n) {
            ++labels;
            total += n;
            printf("%s  %zu\n", names[i], n);
        }
    }
    printf("Names %zu  Occurrences %zu\n", labels, total);
    return 0;
}
