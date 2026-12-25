/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/057/lesson57.d
 *
 * PURPOSE:
 *   Demonstrate Compare ref and out on failure in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
bool keep(ref uint n) { return false; }
bool reset(out uint n) { return false; }

void main()
{
    uint a = 71, b = 71;
    keep(a);
    reset(b);
    writeln(a, " ", b);
}
