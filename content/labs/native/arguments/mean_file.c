/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/arguments/mean_file.c
 *
 * PURPOSE:
 *   Validate one score per line and check the whole file before calculating an average.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

/* Publish the result only when the complete argument is in range. */
static int read_score(const char *text, int *out)
{
    char *end;
    errno = 0;
    long n = strtol(text, &end, 10);
    if (end == text || *end != '\0' || errno == ERANGE) {
        return 0;
    }
    if (n < 0 || n > 100) {
        return 0;
    }
    *out = (int)n;
    return 1;
}

/* One short decimal score per line. Reject long records and embedded
   zero bytes before passing the line to a string conversion. */
static int next_score(FILE *input, int *out)
{
    char line[32];
    size_t used = 0;
    int ch;
    while ((ch = fgetc(input)) != EOF && ch != '\n') {
        if (ch == 0 || used == sizeof line - 1) {
            return 0;
        }
        line[used++] = (char)ch;
    }
    if (ferror(input)) {
        return 0;
    }
    if (ch == '\n' && used && line[used - 1] == '\r') {
        --used;
    }
    line[used] = '\0';
    return read_score(line, out);
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one filename.\n", stderr);
        return 1;
    }
    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        fputs("Cannot open the file.\n", stderr);
        return 1;
    }

    int total = 0;
    for (int i = 1; i <= 3; ++i) {
        int value;
        if (!next_score(input, &value)) {
            fprintf(stderr, "Check line %d or the input stream.\n", i);
            fclose(input);
            return 1;
        }
        total += value;
    }
    int extra = fgetc(input);
    int failed = ferror(input);
    int closed = fclose(input);
    if (extra != EOF || failed || closed != 0) {
        fputs("Check the end of the file.\n", stderr);
        return 1;
    }
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}
