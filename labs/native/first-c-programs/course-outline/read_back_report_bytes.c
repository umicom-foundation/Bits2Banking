/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_back_report_bytes.c
 *
 * PURPOSE:
 *   Choose a file mode and verify four exact bytes after a checked readback.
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

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Give a new filename for the byte exercise.\n", stderr);
        return EXIT_FAILURE;
    }

    const unsigned char original[] = {0x42, 0x0A, 0x54, 0x00};
    unsigned char received[sizeof original];
    FILE *stream = fopen(argv[1], "w+bx");
    if (stream == NULL) {
        fputs("Could not create the file. Choose an unused name.\n", stderr);
        return EXIT_FAILURE;
    }

    /* A checked seek returns to byte zero and separates writing from reading. */
    const int transfer_ok = fwrite(original, 1, sizeof original, stream) == sizeof original &&
        fseek(stream, 0, SEEK_SET) == 0 &&
        fread(received, 1, sizeof received, stream) == sizeof received;
    const int closed = fclose(stream);
    if (!transfer_ok || closed == EOF || memcmp(original, received, sizeof original) != 0) {
        fputs("The byte comparison did not complete.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Bytes: %02X %02X %02X %02X\n", (unsigned)received[0],
           (unsigned)received[1], (unsigned)received[2], (unsigned)received[3]);
    return EXIT_SUCCESS;
}
