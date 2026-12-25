/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/node-count.uc
 *
 * PURPOSE:
 *   Check a signed term count before computing the number of nodes in Umicom C.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
int umicom_run(int terms)
{
    /* Reserve minus one for inputs outside the exercise. */
    int count = -1;
    if (terms >= 1 && terms <= 32) {
        count = terms + terms - 1;
    }
    return count;
}
