/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/find_label.c
 *
 * PURPOSE:
 *   Find a substring in an array of labels.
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
    const char *labels[] = {"Run: hold", "Run: pass", "File: hold"};
    const char *key = "hold";
    size_t count = sizeof labels / sizeof labels[0];

    for (size_t i = 0; i < count; ++i) {
        const char *hit = strstr(labels[i], key);
        if (hit != NULL)
            printf("Row %zu, index %td: %s\n", i + 1, hit - labels[i], hit);
    }
    return 0;
}
