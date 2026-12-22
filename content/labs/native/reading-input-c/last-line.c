/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/last-line.c
 *
 * PURPOSE:
 *   Compare an empty completed line, a final incomplete line and a read that returns no data.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

static int describe(const char *sample)
{
    FILE *stream = tmpfile();
    if (!stream) {
        return 1;
    }
    if (fputs(sample, stream) == EOF || fseek(stream, 0, SEEK_SET) != 0) {
        fclose(stream);
        return 1;
    }

    char line[16];
    int failed = 0;
    if (!fgets(line, sizeof line, stream)) {
        if (ferror(stream)) {
            failed = 1;
        } else {
            puts("No line.");
        }
    } else if (line[0] == '\n') {
        puts("Blank line.");
    } else if (!strchr(line, '\n') && feof(stream)) {
        printf("Final text without Enter: %s\n", line);
    } else {
        puts("Other input.");
    }
    if (fclose(stream) != 0) {
        failed = 1;
    }
    return failed;
}

int main(void)
{
    if (describe("") || describe("\n") || describe("East")) {
        fputs("Could not complete the file exercise.\n", stderr);
        return 1;
    }
    return 0;
}
