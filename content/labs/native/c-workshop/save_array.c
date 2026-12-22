/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/save_array.c
 *
 * PURPOSE:
 *   Write a sequence of values, reopen the file and verify the order and length.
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
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    FILE *out = fopen("scores.txt", "wx");
    if (!out) { puts("Cannot create scores.txt"); return 1; }
    int ok = 1;
    for (size_t i = 0; i < n; ++i) {
        if (fprintf(out, "%d\n", a[i]) < 0) { ok = 0; break; }
    }
    if (fclose(out) != 0 || !ok) return 1;

    FILE *in = fopen("scores.txt", "r");
    if (!in) return 1;
    for (size_t i = 0; i < n; ++i) {
        int value;
        if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {
            ok = 0;
            break;
        }
        printf("%zu: %d\n", i, value);
    }
    char extra;
    if (fscanf(in, " %c", &extra) != EOF || ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
    puts(ok ? "Verified" : "Mismatch");
    return ok ? 0 : 1;
}
