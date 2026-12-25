/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/014/counts.uc
 *
 * PURPOSE:
 *   Return the number of checks left for a single signed Umicom C input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
int umicom_run(int done)
{
    /* Minus one is outside every valid remaining count, including zero. */
    int left = -1;
    if (done >= 0 && done <= 5) {
        left = 5 - done;
    }
    return left;
}
