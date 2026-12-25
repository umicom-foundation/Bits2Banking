/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/047/lesson47.d
 *
 * PURPOSE:
 *   Demonstrate Observe cleanup on early return in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
void inspect(bool refuse) {
    writeln("Enter");
    scope(exit) writeln("Leave");
    if (refuse) return;
    writeln("Read");
}

void main()
{
    inspect(true);
    inspect(false);
}
