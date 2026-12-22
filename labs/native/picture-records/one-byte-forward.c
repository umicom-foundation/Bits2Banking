/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-byte-forward.c
 *
 * PURPOSE:
 *   Follow the file position across the heading without storing a string.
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
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            fputs(ferror(in) ? "Read error\n" : "No line feed\n", stderr);
            status = 2;
            break;
        }
        if (ch == '\n') {
            puts("[LF]");
            break;
        }
        if (ch == '\r') fputs("[CR]", stdout);
        else if (ch >= 32 && ch <= 126) putchar(ch);
        else {
            status = 2;
            break;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
