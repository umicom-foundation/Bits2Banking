/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/retained-build-output/build_reuse.h
 *
 * PURPOSE:
 * Define the observations and decisions in a build-output reuse check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_BUILD_REUSE_H
#define BTB_BUILD_REUSE_H

enum build_output {
    BUILD_OUTPUT_MATCHES = 0,
    BUILD_OUTPUT_MISSING = 1,
    BUILD_OUTPUT_WRONG = 2,
    BUILD_OUTPUT_UNREADABLE = 3
};

enum build_action {
    BUILD_ACTION_REBUILD = 0,
    BUILD_ACTION_REUSE = 1,
    BUILD_ACTION_STOP = 2
};

enum build_action decide_build_reuse(unsigned requested, unsigned saved,
                                    enum build_output output);

#endif
