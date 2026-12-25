/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/javascript/03/total.js
 *
 * PURPOSE:
 *   Total the readings that pass a filter.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

const readings = [7, 2, 9, 2];
const limit = 7;
const kept = readings.filter(x => x >= limit);
const total = kept.reduce((sum, x) => {
  console.log(sum, "+", x);
  return sum + x;
}, 0);
console.log("Total", total);
