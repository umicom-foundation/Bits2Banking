/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/017/lesson17.d
 *
 * PURPOSE:
 *   Demonstrate Repeat with while in the D course.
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
    int pending = 3;
    while (pending > 0) {
        writeln(pending);
        --pending;
    }
    writeln("Complete");
}
