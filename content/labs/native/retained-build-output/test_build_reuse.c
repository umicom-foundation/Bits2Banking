/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/test_build_reuse.c
 *
 * PURPOSE:
 * Run one named output-reuse case and distinguish test failure from invocation failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "build_reuse.h"

#include <stddef.h>
#include <stdio.h>
#include <string.h>

struct reuse_case {
    const char *name;
    unsigned requested;
    unsigned saved;
    enum build_output output;
    enum build_action expected;
};

static const struct reuse_case cases[] = {
    {"matching", 42, 42, BUILD_OUTPUT_MATCHES, BUILD_ACTION_REUSE},
    {"missing", 42, 42, BUILD_OUTPUT_MISSING, BUILD_ACTION_REBUILD},
    {"wrong", 42, 42, BUILD_OUTPUT_WRONG, BUILD_ACTION_REBUILD},
    {"unreadable", 42, 42, BUILD_OUTPUT_UNREADABLE, BUILD_ACTION_STOP},
    {"changed", 43, 42, BUILD_OUTPUT_MATCHES, BUILD_ACTION_REBUILD},
    {"changed_unreadable", 43, 42, BUILD_OUTPUT_UNREADABLE, BUILD_ACTION_REBUILD},
};

static const char *action_name(enum build_action action)
{
    switch (action) {
    case BUILD_ACTION_REBUILD:
        return "rebuild";
    case BUILD_ACTION_REUSE:
        return "reuse";
    case BUILD_ACTION_STOP:
        return "stop and inspect";
    }

    return "unknown action";
}

static int check_case(const struct reuse_case *entry)
{
    const enum build_action actual = decide_build_reuse(entry->requested, entry->saved, entry->output);

    if (actual != entry->expected) {
        fprintf(stderr, "%s: expected %s, got %s\n", entry->name,
                action_name(entry->expected), action_name(actual));
        return 1;
    }

    printf("%s: %s\n", entry->name, action_name(actual));
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one test case name.\n", stderr);
        return 2;
    }

    for (size_t index = 0; index < sizeof(cases) / sizeof(cases[0]); ++index) {
        if (strcmp(argv[1], cases[index].name) == 0) {
            return check_case(&cases[index]);
        }
    }

    fprintf(stderr, "Unknown test case: %s\n", argv[1]);
    return 2;
}
