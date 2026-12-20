/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/caption-line.c
 *
 * PURPOSE:
 *   Read a short keyboard caption and handle the retained newline.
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
    char label[12];
    puts("Type a short caption and press Enter");
    if (fgets(label, sizeof label, stdin) == NULL) {
        if (ferror(stdin)) {
            puts("Read error");
            return 2;
        }
        puts("No input");
        return 0;
    }
    size_t n = strlen(label);
    if (n == 0 || label[n - 1] != '\n') {
        puts("No newline in this read");
        return 1;
    }
    label[n - 1] = '\0';
    printf("Caption [%s]\n", label);
    return 0;
}
