/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/write_table.c
 *
 * PURPOSE:
 *   Write an index and an integer on each line and check the output stream.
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
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
    int ok = 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
            ok = 0;
            break;
        }
    }
    if (fclose(f) != 0) ok = 0;
    puts(ok ? "Saved table.txt" : "Write failed");
    return ok ? 0 : 1;
}
