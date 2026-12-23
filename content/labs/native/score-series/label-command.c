/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-command.c
 *
 * PURPOSE:
 *   Reserve a prefix for Back so that b can still be a saved name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    if (argc != 2 || !append_name(&t, "b", 7, 13))
        return 2;
    if (!strcmp(argv[1], ":b")) {
        puts("Command: Back");
        return 0;
    }
    size_t i = locate(&t, argv[1]);
    if (i == t.count)
        return 1;
    printf("Name: %s -> %zu\n", t.rows[i].name, t.rows[i].line);
    return 0;
}
