/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/range.uc
 *
 * PURPOSE:
 *   Report whether a signed input lies within the working range of the calculator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
int umicom_run(int value)
{
    /* Both ends of the calculator's working interval are valid. */
    int accepted = 0;
    if (value >= -9999 && value <= 9999) {
        accepted = 1;
    }
    return accepted;
}
