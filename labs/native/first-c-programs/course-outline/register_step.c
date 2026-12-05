/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/register_step.c
 *
 * PURPOSE:
 *   Compare a portable counter increment with an x86-64 GNU assembly increment.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static unsigned add_one(unsigned value)
{
#if defined(__GNUC__) && defined(__x86_64__)
    /* The instruction reads and updates the same register and changes flags. */
    __asm__("addl $1, %0" : "+r"(value) : : "cc");
    return value;
#else
    return value + 1U;
#endif
}

int main(void)
{
    register unsigned completed = 7U;
    printf("Portable C: %u\n", completed + 1U);
#if defined(__GNUC__) && defined(__x86_64__)
    printf("Inline assembly: %u\n", add_one(completed));
#else
    printf("Direct C fallback: %u\n", add_one(completed));
#endif
    return 0;
}
