/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_state.c
 *
 * PURPOSE:
 *   Translate a named run state into a short test report label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

enum RunState {
    run_waiting = 0,
    run_passed,
    run_failed
};

static const char *state_name(enum RunState state)
{
    switch (state) {
    case run_waiting:
        return "waiting";
    case run_passed:
        return "passed";
    case run_failed:
        return "failed";
    }
    return "unknown";
}

int main(void)
{
    enum RunState current = run_waiting;
    printf("Before execution: %s\n", state_name(current));

    current = run_passed;
    printf("After execution: %s\n", state_name(current));
    return 0;
}
