/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/029/lesson29.d
 *
 * PURPOSE:
 *   Demonstrate Decide whether to share or copy in the D course.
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
    auto view = totals[];
    auto copy = totals.dup;
    view[0] = 3;
    writeln(totals[0], " ", copy[0]);
}
