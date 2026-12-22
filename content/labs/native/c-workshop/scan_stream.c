/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/scan_stream.c
 *
 * PURPOSE:
 *   Distinguish a successful conversion, an invalid field and the end of a stream.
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
    FILE *in = tmpfile();
    if (!in) return 1;
    int status = 1;
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
        int n, rc;
        unsigned count = 0;
        while ((rc = fscanf(in, "%d", &n)) == 1) {
            printf("%d\n", n);
            ++count;
        }
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
        else {
            printf("Read %u scores\n", count);
            status = 0;
        }
    }
    if (fclose(in) != 0) return 1;
    return status;
}
