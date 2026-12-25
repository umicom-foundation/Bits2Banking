/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/052/lesson52.d
 *
 * PURPOSE:
 *   Demonstrate Keep a snapshot beside a view in the D course.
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
    int[] original = [6, 7];
    const(int)[] view = original;
    auto work = view.dup;
    auto saved = view.idup;
    original[0] = 8;
    work[0] = 9;
    writeln(view[0], " ", work[0], " ", saved[0]);
}
