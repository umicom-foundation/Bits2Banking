/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/assembly-bytecode-header/check_header.c
 *
 * PURPOSE:
 *   Read up to four bytes and show the result of the Assembly signature check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stddef.h>
#include <stdio.h>

/* The caller exposes only bytes it successfully read. The function returns
 * 1 for the four-byte signature and 0 for a short or different prefix. */
int umcb_has_magic(const unsigned char *prefix, size_t size);

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Usage: check-header FILE\n", stderr);
        return 2;
    }

    FILE *input = fopen(argv[1], "rb");
    if (input == NULL) {
        perror(argv[1]);
        return 2;
    }

    unsigned char prefix[4];
    size_t size = fread(prefix, 1, sizeof prefix, input);
    int failed = ferror(input);
    if (fclose(input) != 0 || failed != 0) {
        fputs("Could not read the file prefix.\n", stderr);
        return 2;
    }

    int matches = umcb_has_magic(prefix, size);
    if (puts(matches ? "UMCB signature matches." : "UMCB signature differs or is incomplete.") == EOF ||
        fflush(stdout) == EOF) {
        return 2;
    }
    return matches ? 0 : 1;
}
