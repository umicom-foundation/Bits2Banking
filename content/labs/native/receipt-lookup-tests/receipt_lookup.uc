/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-lookup-tests/receipt_lookup.uc
 *
 * PURPOSE:
 *   Run the same receipt decisions in the checked signed-input Umicom C profile.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
int umicom_run(int input)
{
    int index = -1;
    if (input < 68) {
        if (input == 17) {
            index = 0;
        } else if (input == 43) {
            index = 1;
        }
    } else {
        if (input == 68) {
            index = 2;
        } else if (input == 92) {
            index = 3;
        }
    }
    return index;
}
