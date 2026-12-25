/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-umicom-c/weeks/014/weeks-needed.uc
 *
 * PURPOSE:
 *   Count weeks needed to cover every day.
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
        // Add a week only when the complete weeks leave days uncovered.
        if (days - weeks * 7 > 0) {
            weeks = weeks + 1;
        }
    }
    return weeks;
}
