/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/last-letter.c
 *
 * PURPOSE:
 *   Return the last piece of text once when the final newline is missing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-cells.h"
#include "sample-lines.h"

static int trace(const char *bytes, size_t length)
{
    FILE *in = sample_lines(bytes, length);
    if (!in) {
        fputs("Cannot prepare sample\n", stderr);
        return 2;
    }
    struct Reader reader = {in, 0};
    int status = 0;
    for (;;) {
        int c = read_cell(&reader);
        if (c >= 0) putchar(c);
        else if (c == CELL_BREAK) fputs(" [break]", stdout);
        else if (c == CELL_LAST) fputs(" [last]", stdout);
        else if (c == CELL_END) {
            puts(" [end]");
            break;
        } else {
            fputs("Sample read failed\n", stderr);
            status = 2;
            break;
        }
    }
    if (fclose(in)) status = 2;
    return status;
}

int main(void)
{
    const char plain[] = "Lift";
    const char ended[] = "Lift\n";
    if (trace(plain, sizeof plain - 1)) return 2;
    return trace(ended, sizeof ended - 1);
}
