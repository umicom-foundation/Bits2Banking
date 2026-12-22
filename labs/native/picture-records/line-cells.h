/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/line-cells.h
 *
 * PURPOSE:
 *   Distinguish text, a line ending, an unterminated last line and a stream failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_LINE_CELLS_H
#define BTB_LINE_CELLS_H

#include <stdio.h>

/* Printable ASCII bytes are positive. These separate labels describe
   the meaning of a read, independently of the value used for EOF. */
enum Cell {
    CELL_BREAK = -1, CELL_LAST = -2, CELL_END = -3,
    CELL_INVALID = -4, CELL_ERROR = -5
};

struct Reader {
    FILE *file;
    int within_line;
};

/* Borrow a binary input stream. Initialise with {file, 0}.
   Stop after an error, invalid input or the end of the stream. */
int read_cell(struct Reader *reader);

#endif
