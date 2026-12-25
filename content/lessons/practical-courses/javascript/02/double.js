/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/javascript/02/double.js
 *
 * PURPOSE:
 *   Transform only matching entries.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

const values = [7, 2, 9, 2];
const kept = values.filter(n => n >= 7);
const result = kept.map(n => n * 2);
console.log(kept.join(" "));
console.log(result.join(" "));
console.log(values.join(" "));
