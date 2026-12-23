/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-zero-byte.c
 *
 * PURPOSE:
 *   Use an explicit byte count to preserve an embedded zero in a rejected input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-line.h"
#include "course-sample.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char data[] = "43. Nested\0loops\n";
    size_t bytes = sizeof data - 1;
    printf("String length %zu\nBytes supplied %zu\n", strlen(data), bytes);
    FILE *io = sample_bytes(data, bytes);
    if (!io)
        return 2;
    /* Preallocate enough for this sample so a growth failure cannot pass. */
    struct course_line row = {malloc(64), 0, 64, 0};
    if (!row.text) {
        fclose(io);
        return 2;
    }
    enum course_read state = read_course_line(io, &row);
    int refused = state == COURSE_FAILURE && !ferror(io);
    free(row.text);
    if (fclose(io))
        return 2;
    printf("Rejected at the zero %d\n", refused);
    return !refused;
}
