/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/033/lesson33.d
 *
 * PURPOSE:
 *   Demonstrate Read a half-open range in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;

void main()
{
    int[] totals = [4, 0, 6];
    foreach (i; 0 .. totals.length)
        writeln(i, ": ", totals[i]);
}
