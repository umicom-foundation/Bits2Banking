/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/reports.c
 *
 * PURPOSE:
 *   Walk through an array of structures.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct Report {
    const char *label;
    unsigned planned;
    unsigned complete;
};

static void show(const struct Report *row)
{
    if (row->complete > row->planned) {
        printf("%s: invalid count\n", row->label);
        return;
    }
    printf("%s: %u pending\n", row->label,
           row->planned - row->complete);
}

int main(void)
{
    struct Report reports[] = {{"Read", 4, 4}, {"Write", 4, 3}};
    size_t count = sizeof reports / sizeof reports[0];
    for (size_t i = 0; i < count; ++i)
        show(&reports[i]);

    struct Report *selected = &reports[1];
    if (selected->complete < selected->planned)
        ++selected->complete;
    show(selected);
    return 0;
}
