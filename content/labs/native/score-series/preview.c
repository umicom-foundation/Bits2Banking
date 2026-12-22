/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/preview.c
 *
 * PURPOSE:
 *   Preview the command-line text in a separate array before any change to the original.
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
#include "edit.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Expected one string\n", stderr);
        return 2;
    }
    char text[13] = "hello";
    char preview[sizeof text];
    memcpy(preview, text, sizeof text);
    if (!replace(preview, sizeof preview, argv[1])) {
        printf("Too long. Original: %s\n", text);
        return 1;
    }
    printf("Original: %s\nPreview: %s\n", text, preview);
    return 0;
}
