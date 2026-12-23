/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/undo-label.c
 *
 * PURPOSE:
 *   Restore a table by value after a successful change to its embedded array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table current = {0};
    if (!append_name(&current, "sum", 9, 13) ||
        !append_name(&current, "average", 10, 13))
        return 2;
    struct table before = current;
    if (rename_label(&current, "average", "division") != CHANGED)
        return 1;
    printf("Edited: %s\n", current.rows[1].name);
    printf("Saved: %s\n", before.rows[1].name);
    current = before;
    printf("Restored: %s -> %zu\n", current.rows[1].name, current.rows[1].line);
    return locate(&current, "average") != 1 || locate(&current, "division") != current.count;
}
