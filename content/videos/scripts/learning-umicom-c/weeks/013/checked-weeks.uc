/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-umicom-c/weeks/013/checked-weeks.uc
 *
 * PURPOSE:
 *   Distinguish zero from an invalid input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

int umicom_run(int days)
{
    int weeks = -1;
    if (days >= 0) {
        weeks = days / 7;
    }
    return weeks;
}
