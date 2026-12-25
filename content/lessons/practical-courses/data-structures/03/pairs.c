/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/data-structures/03/pairs.c
 *
 * PURPOSE:
 *   Check pairs of brackets with a stack.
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
    const char s[] = "([])";
    char stack[sizeof s];
    size_t depth = 0;
    for (size_t i = 0; s[i]; ++i) {
        char c = s[i];
        if (c == '(' || c == '[') {
            stack[depth++] = c;
        } else if (c == ')' || c == ']') {
            char need = c == ')' ? '(' : '[';
            if (!depth || stack[depth - 1] != need) {
                printf("Mismatch at index %zu\n", i);
                return 1;
            }
            --depth;
        }
    }
    puts(depth ? "Unclosed bracket" : "Balanced");
    return depth != 0;
}
