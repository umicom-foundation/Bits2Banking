/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/028/lesson28.d
 *
 * PURPOSE:
 *   Demonstrate Reuse a calculation across a sequence in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int left(int n, int done) { return n - done; }

void main()
{
    int[] totals = [4, 0, 6];
    int[] done = [1, 0, 6];
    if (totals.length != done.length) return;
    foreach (i, n; totals)
        writeln(i, " -> ", left(n, done[i]));
}
