/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/031/lesson31.d
 *
 * PURPOSE:
 *   Demonstrate Read through a const slice in the D course.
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
    const(int)[] view = totals;
    writeln(view[0]);
    totals[0] = 5;
    writeln(view[0]);
}
