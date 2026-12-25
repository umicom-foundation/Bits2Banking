/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/056/lesson56.d
 *
 * PURPOSE:
 *   Demonstrate Own a line before advancing in the D course.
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
    char[] buffer = "pass".dup;
    auto view = buffer[];
    auto saved = buffer.idup;
    buffer[] = "fail"[];
    writeln(view);
    writeln(saved);
}
