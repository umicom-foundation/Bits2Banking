/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/check_lines.c
 *
 * PURPOSE:
 *   Keep a partial file from replacing an array of previously checked values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int load(FILE *in, int out[3])
{
    int next[3];
    for (size_t i = 0; i < 3; ++i) {
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
        if (line[0] < '0' || line[0] > '9' ||
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
    }
    if (fgetc(in) != EOF || ferror(in)) return 0;
    for (size_t i = 0; i < 3; ++i) out[i] = next[i];
    return 1;
}

int main(void)
{
    FILE *in = tmpfile();
    if (!in) return 1;
    int a[3] = {0};
    int ok = fputs("72\n73\n33\n", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0 &&
             load(in, a);
    if (fclose(in) != 0) return 1;
    printf("%s: %d %d %d\n", ok ? "Loaded" : "Rejected",
           a[0], a[1], a[2]);
    return ok ? 0 : 1;
}
