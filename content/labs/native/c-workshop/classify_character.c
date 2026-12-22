/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/classify_character.c
 *
 * PURPOSE:
 *   Follow each character through a switch and count the punctuation marks.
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
    const char text[] = "HI!";
    unsigned marks = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
        case '!':
        case ',':
            ++marks;
            puts("Punctuation");
            break;
        default:
            printf("Other: %c\n", text[i]);
            break;
        }
    }
    printf("Marks: %u\n", marks);
    return 0;
}
