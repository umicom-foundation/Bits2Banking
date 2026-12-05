/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/courses/umicom-c-keyword-reference/examples/format.h
 *
 * PURPOSE:
 *   Choose the separator in the statement field-counting exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

/* Switch this setting to true to expect tab-separated fields. */
#define USE_TABS false
#if USE_TABS
#define FIELD_SEPARATOR '\t'
#else
#define FIELD_SEPARATOR ','
#endif
