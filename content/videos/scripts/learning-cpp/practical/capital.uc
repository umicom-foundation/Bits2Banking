/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/capital.uc
 *
 * PURPOSE:
 *   Decide whether one input falls in the uppercase ASCII interval.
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
    /* Accept A and Z as well as all the letters between them. */
    int accepted = 0;
    if (value >= 65 && value <= 90) {
        accepted = 1;
    }
    return accepted;
}
