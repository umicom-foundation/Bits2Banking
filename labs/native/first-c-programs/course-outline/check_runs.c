/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_runs.c
 *
 * PURPOSE:
 *   Use a nested loop and a status switch to walk through local checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    enum { skip, pass, stop };
    unsigned passed = 0U;

    for (int group = 1; group <= 2; ++group) {
        for (int check = 1; check <= 3; ++check) {
            int result = pass;
            if (check == 2) {
                result = skip;
            }
            if (group == 2 && check == 3) {
                result = stop;
            }

            printf("Group %d check %d: ", group, check);
            switch (result) {
            case pass:
                puts("pass");
                ++passed;
                break;
            case skip:
                puts("skip");
                continue;
            case stop:
                puts("stop this group");
                break;
            }

            if (result == stop) {
                break;
            }
        }
    }

    printf("Passed: %u\n", passed);
    return 0;
}
