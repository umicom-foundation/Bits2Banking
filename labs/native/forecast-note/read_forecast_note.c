/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/forecast-note/read_forecast_note.c
 *
 * PURPOSE:
 *   Read and display the complete first line of a forecast note.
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
#include <string.h>

int main(void)
{
    FILE *note = fopen("forecast-note.txt", "r");
    if (note == NULL) {
        perror("forecast-note.txt");
        return EXIT_FAILURE;
    }

    char line[96];
    char *result = fgets(line, sizeof line, note);
    int closed = fclose(note);
    /* Require a complete line so a long or partial note cannot be displayed as valid. */
    if (result == NULL || closed == EOF || strchr(line, '\n') == NULL) {
        fputs("Could not read a complete forecast note line.\n", stderr);
        return EXIT_FAILURE;
    }

    if (fputs(line, stdout) == EOF || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
