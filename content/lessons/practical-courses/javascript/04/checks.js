/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/javascript/04/checks.js
 *
 * PURPOSE:
 *   Compare some and every on a filtered list.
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
const some = kept.some(x => x > 8);
const every = kept.every(x => x > 8);
console.log("Count", kept.length);
console.log("Some", some);
console.log("Every", every);
console.log("Ready", kept.length > 0 && every);
