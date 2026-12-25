/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-umicom-c/weeks/012/remaining.uc
 *
 * PURPOSE:
 *   Find the days left over.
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
    int weeks = days / 7;
    return days - weeks * 7;
}
