/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/007/lesson07.d
 *
 * PURPOSE:
 *   Demonstrate Inferred and fixed values in the D course.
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
    immutable int planned = 8;
    auto done = 5;
    done += 1;
    writeln(planned - done);
}
