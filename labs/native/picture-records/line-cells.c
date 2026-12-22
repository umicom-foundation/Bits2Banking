/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/line-cells.c
 *
 * PURPOSE:
 *   Read one printable ASCII byte or one complete line ending at a time.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-cells.h"

int read_cell(struct Reader *reader)
{
    FILE *in = reader->file;
    int ch = fgetc(in);
    if (ch == EOF) {
        if (ferror(in)) return CELL_ERROR;
        if (!reader->within_line) return CELL_END;
        /* Finish the outstanding text once. A subsequent read at
           the same end of file has no further line to deliver. */
        reader->within_line = 0;
        return CELL_LAST;
    }
    if (ch == '\r') {
        ch = fgetc(in);
        if (ch == EOF && ferror(in)) return CELL_ERROR;
        if (ch != '\n') return CELL_INVALID;
    }
    if (ch == '\n') {
        reader->within_line = 0;
        return CELL_BREAK;
    }
    if (ch < 32 || ch > 126) return CELL_INVALID;
    reader->within_line = 1;
    return ch;
}
