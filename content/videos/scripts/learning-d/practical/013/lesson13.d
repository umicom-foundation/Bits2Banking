/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/013/lesson13.d
 *
 * PURPOSE:
 *   Demonstrate Warn when a count exceeds the plan in the D course.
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
    int planned = 5, done = 6;
    if (done > planned) {
        writeln("Count exceeds plan");
    }
    writeln("Review finished");
}
