/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/choose-name.c
 *
 * PURPOSE:
 *   Combine an editable search with row activation while keeping the result positions and ticket details in step.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "picker.h"

int main(void)
{
    struct Picker page = {
        .desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//             .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
            .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                      {"Ali Hassan", 4}},
                     {"Arg Length", 4}},
            .used = 4
        }
    };
    return show_panel("Choose a visitor", build_picker, &page);
}
