/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/018/lesson18.d
 *
 * PURPOSE:
 *   Demonstrate Count passes with for in the D course.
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
    for (int step = 1; step <= 3; ++step) {
        writeln("Check ", step);
    }
}
