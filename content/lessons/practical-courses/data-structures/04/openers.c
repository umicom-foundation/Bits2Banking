/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/data-structures/04/openers.c
 *
 * PURPOSE:
 *   Locate the unclosed bracket.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void) {
    const char s[] = "(([])";
    size_t pos[sizeof s], depth = 0;
    for (size_t i = 0; s[i]; ++i) {
        char c = s[i];
        if (c == '(' || c == '[') {
            pos[depth++] = i;
        } else if (c == ')' || c == ']') {
            char needed = c == ')' ? '(' : '[';
            if (!depth || s[pos[depth - 1]] != needed) {
                printf("Mismatch at index %zu\n", i);
                return 1;
            }
            --depth;
        }
    }
    if (depth) {
        size_t i = pos[depth - 1];
        printf("Unclosed %c at index %zu\n", s[i], i);
        return 1;
    }
    puts("Balanced");
    return 0;
}
