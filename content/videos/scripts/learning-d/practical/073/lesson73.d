/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/073/lesson73.d
 *
 * PURPOSE:
 *   Demonstrate Compare rounding with truncation in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.math.rounding : round;

void main()
{
    foreach (x; [2.5, -2.5]) {
        int whole = cast(int)x;
        writeln(whole, " ", round(x));
    }
}
