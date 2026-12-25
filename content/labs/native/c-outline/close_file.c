/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/close_file.c
 *
 * PURPOSE:
 *   Use one exit path to close a file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int status = EXIT_FAILURE;
    FILE *in = fopen("close_file.c", "rb");
    if (in == NULL) {
        perror("close_file.c");
        return status;
    }

    int first = fgetc(in);
    if (first == EOF) {
        puts(ferror(in) ? "Read error" : "Empty file");
        goto finish;
    }
    puts("Read one byte");
    status = EXIT_SUCCESS;

finish:
    if (fclose(in) != 0) {
        puts("Close failed");
        return EXIT_FAILURE;
    }
    return status;
}
