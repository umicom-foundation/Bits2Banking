/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-search.c
 *
 * PURPOSE:
 *   Share one lookup between the labels on the page and the details shown when someone opens a row.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "suggestions.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
                 {"Arg Length", 4}, {"Agent", 2}, {"ArgOut", 1}, {"Axis", 3}},
        .used = 7
    };
    struct Suggestions view = {.desk = desk};
    return show_panel("Paged search", build_suggestions, &view);
}
