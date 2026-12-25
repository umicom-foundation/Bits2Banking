/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/046/lesson46.d
 *
 * PURPOSE:
 *   Demonstrate Compare a pointer with a delegate in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int twice(int x) { return x * 2; }

void main()
{
    int function(int) scale = &twice;
    int offset = 3;
    int delegate(int) shift = (int x) => x + offset;
    writeln(scale(4));
    offset = 5;
    writeln(shift(4));
}
