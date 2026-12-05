/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/build_reuse.c
 *
 * PURPOSE:
 * Decide whether to reuse a retained build artifact after checking its evidence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "build_reuse.h"

enum build_action decide_build_reuse(unsigned requested, unsigned saved,
                                    enum build_output output)
{
    /* An inspection matters only when the input evidence permits reuse. */
    if (requested != saved) {
        return BUILD_ACTION_REBUILD;
    }

    switch (output) {
    case BUILD_OUTPUT_MATCHES:
        return BUILD_ACTION_REUSE;
    case BUILD_OUTPUT_MISSING:
    case BUILD_OUTPUT_WRONG:
        return BUILD_ACTION_REBUILD;
    case BUILD_OUTPUT_UNREADABLE:
        return BUILD_ACTION_STOP;
    }

    return BUILD_ACTION_STOP;
}
