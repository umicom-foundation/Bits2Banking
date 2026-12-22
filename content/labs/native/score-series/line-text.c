/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-text.c
 *
 * PURPOSE:
 *   Read one short text line with spaces and remove only its trailing newline.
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
    char text[16];
    if (!fgets(text, sizeof text, stdin)) {
        puts(ferror(stdin) ? "Input error" : "No line");
        return 1;
    }
    size_t end = strcspn(text, "\n");
    if (text[end] != '\n') {
        puts("Missing newline or too long");
        return 1;
    }
    text[end] = '\0';
    printf("[%s]\n", text);
    printf("Length: %zu\n", end);
    return 0;
}
