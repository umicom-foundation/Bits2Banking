/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/036/lesson36.d
 *
 * PURPOSE:
 *   Demonstrate Accept an empty list in the D course.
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
    int[] totals;
    int[] done;
    assert(totals.length == done.length);
    auto result = new int[totals.length];
    foreach (i; 0 .. totals.length)
        result[i] = totals[i] - done[i];
    writeln("Rows: ", result.length);
}
