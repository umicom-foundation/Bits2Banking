/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/compiler-rectangular-table/console_chunk_limit.c
 *
 * PURPOSE:
 * Use flat and designated cells to describe console chunk sizes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

/* Row 0 is for an interactive console. Row 1 limits quiet output.
 * Row 2 is for a diagnostic trace. Each cell is a maximum byte count. */
static const unsigned char chunk_limit[][3] = {
    16, 32, 64,
    [2][1] = 96, 128,
    [1] = {24},
    [2][0] = 48
};

int umicom_run(int selection)
{
    if (selection < 0 || selection >= 9) {
        return 0;
    }

    int mode = selection / 3;
    int size = selection % 3;
    return chunk_limit[mode][size];
}
