/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/044/lesson44.d
 *
 * PURPOSE:
 *   Demonstrate Give a function C linkage in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
extern(C) int quarter(int n) nothrow @nogc {
    return n / 4;
}

void main()
{
    writeln(quarter(100));
}
