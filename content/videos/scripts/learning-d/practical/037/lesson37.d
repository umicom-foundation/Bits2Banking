/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/037/lesson37.d
 *
 * PURPOSE:
 *   Demonstrate Keep diagnostic checks active in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int left(int total, int done) { return total - done; }
unittest {
    assert(left(0, 0) == 0);
    assert(left(4, 1) == 3);
}

void main()
{
    writeln("Example: ", left(4, 4));
}
