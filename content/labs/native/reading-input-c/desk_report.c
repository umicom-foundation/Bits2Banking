/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_report.c
 *
 * PURPOSE:
 *   Print a register summary or the fields needed to locate a problem in one file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_report.h"

struct Report report_file(FILE *out, const char *path)
{
    struct Register list;
    struct Report r = load_register(path, &list);
    fprintf(out, "%s", path);
    if (r.status == REGISTER_OK) {
        fprintf(out, ": %zu %s\n", list.used,
                list.used == 1 ? "request" : "requests");
    } else {
        if (r.earlier && r.line) {
            fprintf(out, ", lines %zu and %zu", r.earlier, r.line);
        } else if (r.line) {
            fprintf(out, ", line %zu", r.line);
        }
        fprintf(out, ": %s\n", register_message(r.status));
    }
    return r;
}
