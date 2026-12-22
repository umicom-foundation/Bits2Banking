/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/text_positions.c
 *
 * PURPOSE:
 *   Compare the position of a letter in a result list with its position in the original text.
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
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
    if (found == NULL) {
        puts("No match");
        return 0;
    }
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
    printf("Last index: %td\n", last - text);
    printf("Distance: %td\n", last - found);
    return 0;
}
