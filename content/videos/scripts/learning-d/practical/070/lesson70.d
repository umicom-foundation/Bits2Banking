/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/070/lesson70.d
 *
 * PURPOSE:
 *   Demonstrate Choose who owns a counter in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
uint next() { static uint n; return ++n; }
uint advance(ref uint n) { return ++n; }

void main()
{
    uint a, b;
    writeln(next());
    writeln(next());
    writeln(advance(a));
    writeln(advance(b));
}
