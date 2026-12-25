/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/javascript/select.js
 *
 * PURPOSE:
 *   Keep the values that pass a test.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

const values = [7, 2, 9, 2];
const chosen = values.filter(value => value >= 7);
console.log(chosen.join(" "));
console.log(values.length);
