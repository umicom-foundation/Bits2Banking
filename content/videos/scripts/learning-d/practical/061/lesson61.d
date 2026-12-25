/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/061/lesson61.d
 *
 * PURPOSE:
 *   Demonstrate Give an imported module a short name in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import io = std.stdio;
uint bytes(uint w, uint h) {
    return w * h * 4;
}

void main()
{
    io.writeln(bytes(640, 360));
}
