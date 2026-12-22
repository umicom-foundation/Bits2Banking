/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/occurrences.c
 *
 * PURPOSE:
 *   Find the three lowercase letters l in a line of text. Keep each position so the caller can select one match without losing the others.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    const char text[] = "hello, world";
    const char target = 'l';
    size_t positions[sizeof text];
    size_t count = 0;

    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (text[i] == target) {
            positions[count] = i;
            ++count;
        }
    }

    printf("Matches: %zu\n", count);
    for (size_t j = 0; j < count; ++j) {
        printf("%zu -> %zu\n", j + 1, positions[j]);
    }

    size_t choice = 2;
    if (choice == 0 || choice > count) {
        puts("No such match");
        return 1;
    }
    size_t index = positions[choice - 1];
    printf("Selected: text[%zu] = %c\n", index, text[index]);
    return 0;
}
