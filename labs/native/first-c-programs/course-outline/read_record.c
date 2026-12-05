/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_record.c
 *
 * PURPOSE:
 *   Seek directly to one of three fixed-size binary records and check the complete read.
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
        fputs("Provide one new file name, such as check-records.dat.\n", stderr);
        return EXIT_FAILURE;
    }

    const unsigned char records[][3] = {
        {'R', '1', '\n'}, {'H', '2', '\n'}, {'R', '3', '\n'}
    };
    const size_t count = sizeof records / sizeof records[0];
    const long second_offset = (long)sizeof records[0];
    FILE *stream = fopen(argv[1], "w+bx");
    if (stream == NULL) {
        perror("Could not create the record file");
        return EXIT_FAILURE;
    }

    int result = EXIT_FAILURE;
    unsigned char record[3];

    if (fwrite(records, sizeof records[0], count, stream) != count) {
        fputs("Could not write all records.\n", stderr);
        goto close_stream;
    }
    if (fseek(stream, second_offset, SEEK_SET) != 0) {
        fputs("Could not seek to the second record.\n", stderr);
        goto close_stream;
    }
    if (fread(record, 1U, sizeof record, stream) != sizeof record) {
        fputs(ferror(stream) ? "Could not read the record.\n"
                            : "The record ended early.\n", stderr);
        goto close_stream;
    }

    printf("Record at byte %ld: %c%c\n", second_offset,
           (int)record[0], (int)record[1]);
    result = EXIT_SUCCESS;

close_stream:
    /* Every path closes the same owned stream exactly once. */
    if (fclose(stream) != 0) {
        fputs("Could not close the record file.\n", stderr);
        result = EXIT_FAILURE;
    }
    return result;
}
