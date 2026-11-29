/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/forecast-note/write_forecast_note.c
 *
 * PURPOSE:
 *   Write a forecast note without replacing an earlier note in the practice folder.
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

int main(void)
{
    /* Exclusive creation protects a note already in this folder. */
    FILE *note = fopen("forecast-note.txt", "wx");
    if (note == NULL) {
        perror("forecast-note.txt");
        return EXIT_FAILURE;
    }

    int written = fputs("Projected closing balance: USD 9850.00\n", note);
    /* Closing can expose a write error when the library flushes its buffer. */
    int closed = fclose(note);
    if (written == EOF || closed == EOF) {
        fputs("Could not save the complete forecast note.\n", stderr);
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
