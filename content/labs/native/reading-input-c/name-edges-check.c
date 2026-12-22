/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name-edges-check.c
 *
 * PURPOSE:
 *   Inspect the characters next to a match before accepting a complete word.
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

static int gap(char ch)
{
    return ch == ' ' || ch == '\t';
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Ali Hassan", "Islam Ali", "Alina", "D'Ali"};
    const char *names[] = {"Arg Length", "Input Arg", "ArgIn", "D'Arg"};
//     const char word[] = "Ali";
    const char word[] = "Arg";
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        const char *name = names[i];
        const char *hit = strstr(name, word);
        if (!hit) {
            continue;
        }
        int left = hit == name || gap(hit[-1]);
        char next = hit[strlen(word)];
        int right = next == '\0' || gap(next);
        printf("%s: %s\n", name, left && right ? "word" : "part only");
    }
    return 0;
}
