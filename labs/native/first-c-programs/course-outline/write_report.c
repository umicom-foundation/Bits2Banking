/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/write_report.c
 *
 * PURPOSE:
 *   Create a local verification note and distinguish successful reading from a stream error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one new file name, such as check-note.txt.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *output = fopen(argv[1], "wx");
    if (output == NULL) {
        perror("Could not create the report");
        return EXIT_FAILURE;
    }

    int written = fputs("Status: ready\nChecks: 3\n", output) != EOF;
    if (fclose(output) != 0 || !written) {
        fputs("Could not finish writing the report.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror("Could not reopen the report");
        return EXIT_FAILURE;
    }

    char line[64];
    int displayed = 1;
    while (fgets(line, sizeof line, input) != NULL) {
        if (fputs(line, stdout) == EOF) {
            displayed = 0;
            break;
        }
    }
    int read_ok = !ferror(input);
    if (fclose(input) != 0 || !read_ok || !displayed || fflush(stdout) == EOF) {
        fputs("Could not finish displaying the report.\n", stderr);
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
