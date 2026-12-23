/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit-score-file.c
 *
 * PURPOSE:
 *   Apply validated changes and compare a new CSV with the edited table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "amend.h"
#include "score-output.h"
#include "csvfile.h"

int main(void)
{
    struct table t, notes;
    int status = load_csv("ties.csv", &t);
    if (status)
        return status;
    status = read_changes("changes.txt", &notes);
    if (status)
        return status;
    if (!revise(&t, &notes))
        return 1;
    status = save_checked(&t, "edited.csv");
    if (!status)
        puts("Checked edited.csv");
    return status;
}
