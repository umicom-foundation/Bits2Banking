/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/save_score.c
 *
 * PURPOSE:
 *   Write a decimal score, close the file and read it through a new stream.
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
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
    if (!out) { puts("Cannot create score.txt"); return 1; }
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
    if (written < 0 || closed != 0) return 1;

    FILE *in = fopen(path, "r");
    if (!in) return 1;
    int score = 0;
    int read_count = fscanf(in, "%2d", &score);
    int error = ferror(in);
    if (fclose(in) != 0 || error || read_count != 1) return 1;
    printf("Read back: %d\n", score);
    return score == 72 ? 0 : 1;
}
