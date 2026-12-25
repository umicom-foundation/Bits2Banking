/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/041/lesson41.d
 *
 * PURPOSE:
 *   Demonstrate Read a function’s memory promises in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int percent(int n) @safe pure nothrow @nogc {
    if (n < 0) return 0;
    if (n > 100) return 100;
    return n;
}

void main()
{
    foreach (n; [-1, 45, 101]) writeln(percent(n));
}
