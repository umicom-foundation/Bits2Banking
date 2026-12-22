/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-snapshot.c
 *
 * PURPOSE:
 *   Give a queued request its own copy of a name before the input is reused.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "badge_send.h"

struct Job {
    char name[32];
    int copies;
};

static int save_job(void *state, const char *name, int copies)
{
    struct Job *job = state;
    size_t length = strlen(name);
    if (length >= sizeof job->name) {
        return 0;
    }
    /* Include the terminator so the queue owns a complete C string. */
    memcpy(job->name, name, length + 1);
    job->copies = copies;
    return 1;
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     char form[32] = "Sam Lee";
    char form[32] = "Set One";
    struct Job job = {0};
    if (send_badges(form, 3, save_job, &job) != ACCEPTED) {
        puts("Unexpected refusal");
        return 1;
    }
//     memcpy(form, "Dana", sizeof "Dana");
    memcpy(form, "Data", sizeof "Data");
    printf("Form now: %s\n", form);
    printf("Saved job: %s x %d\n", job.name, job.copies);
//     return strcmp(job.name, "Sam Lee") != 0 || job.copies != 3;
    return strcmp(job.name, "Set One") != 0 || job.copies != 3;
}
