/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify.c
 *
 * PURPOSE:
 *   Compare every character of a text stream including the final newline and the end position.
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
    const char expected[] = "72\n73\n33\n";
    FILE *in = fopen("results.txt", "r");
    if (!in) {
        fputs("Cannot open results.txt\n", stderr);
        return 2;
    }
    size_t i = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (i == sizeof expected - 1 || ch != expected[i])
            break;
        ++i;
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read failed\n", stderr);
        return 2;
    }
    if (ch != EOF || i != sizeof expected - 1) {
        printf("Difference at position %zu\n", i + 1);
        return 1;
    }
    puts("Exact text match");
    return 0;
}
