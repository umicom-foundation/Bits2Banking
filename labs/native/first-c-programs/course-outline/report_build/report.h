/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_build/report.h
 *
 * PURPOSE:
 *   Demonstrate the complete native check-report project.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef LEARNING_C_REPORT_H
#define LEARNING_C_REPORT_H

/* Publish the count only when the completed count fits the plan. */
int report_remaining(unsigned planned, unsigned complete, unsigned *out);

#endif
