/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-exact.c
 *
 * PURPOSE:
 *   Locate a different byte or an unexpected ending in a known reference receipt.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char expected[] = "41\nDana\n2\n";
    const char expected[] = "41\nData\n2\n";
    FILE *in = fopen("desk41.txt", "rb");
    if (!in) {
        puts("Cannot open the receipt");
        return 1;
    }
    size_t same = 0;
    while (same < sizeof expected - 1 &&
           fgetc(in) == (unsigned char)expected[same]) {
        ++same;
    }
    int exact = same == sizeof expected - 1 && fgetc(in) == EOF;
    int failed = ferror(in);
    int closed = fclose(in);
    if (failed || closed != 0) {
        puts("Read failed");
        return 1;
    }
    printf("Matching bytes: %zu\n", same);
    puts(exact ? "Exact receipt" : "Check the contents");
    return exact ? 0 : 1;
}
