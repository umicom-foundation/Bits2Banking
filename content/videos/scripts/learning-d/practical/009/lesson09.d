/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/009/lesson09.d
 *
 * PURPOSE:
 *   Demonstrate Keep the fractional part of a mean in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.stdio : writefln;

void main()
{
    int total = 22;
    double first = total / 3;
    double second = cast(double) total / 3;
    writefln("%.2f and %.2f", first, second);
}
