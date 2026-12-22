/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/copy_bytes.c
 *
 * PURPOSE:
 *   Follow a byte from a source stream to a separate destination and check the copy.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int copy(FILE *src, FILE *dst)
{
    int ch;
    while ((ch = fgetc(src)) != EOF) {
        if (fputc(ch, dst) == EOF) return 0;
    }
    return !ferror(src);
}

int main(void)
{
    FILE *src = tmpfile();
    if (!src) return 1;
    FILE *dst = tmpfile();
    if (!dst) { fclose(src); return 1; }
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
             copy(src, dst) &&
             fseek(dst, 0L, SEEK_SET) == 0;
    if (ok) ok = copy(dst, stdout);
    if (fclose(src) != 0) ok = 0;
    if (fclose(dst) != 0) ok = 0;
    if (putchar('\n') == EOF || fflush(stdout) != 0) ok = 0;
    return ok ? 0 : 1;
}
