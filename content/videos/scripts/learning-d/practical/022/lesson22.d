/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/022/lesson22.d
 *
 * PURPOSE:
 *   Demonstrate Give a state a name in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
enum State { waiting, passed, failed }

void main()
{
    State result = State.passed;
    writeln(result == State.passed);
    writeln(result == State.failed);
}
