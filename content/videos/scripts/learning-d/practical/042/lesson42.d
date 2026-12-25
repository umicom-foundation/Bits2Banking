/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/042/lesson42.d
 *
 * PURPOSE:
 *   Demonstrate Evaluate a template at compile time in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
T square(T)(T x) { return x * x; }
enum area = square(8);
static assert(area == 64);

void main()
{
    writeln(area);
    writeln(square(1.5));
}
