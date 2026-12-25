/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/026/lesson26.d
 *
 * PURPOSE:
 *   Demonstrate Separate contracts from unit tests in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int left(int n, int done)
in (n >= 0 && done >= 0 && done <= n)
out (r; r >= 0 && r <= n)
{ return n - done; }
unittest { assert(left(4, 4) == 0); }

void main()
{
    writeln(left(4, 1));
}
