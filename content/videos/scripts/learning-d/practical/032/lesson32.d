/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/032/lesson32.d
 *
 * PURPOSE:
 *   Demonstrate Check related lengths before indexing in the D course.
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
    int[] totals = [4, 6];
    int[] done = [1];
    if (totals.length != done.length) {
        writeln("Different lengths");
        return;
    }
    foreach (i, n; totals) writeln(n - done[i]);
}
