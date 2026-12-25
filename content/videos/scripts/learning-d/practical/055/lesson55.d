/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/055/lesson55.d
 *
 * PURPOSE:
 *   Demonstrate Inspect a bounded binary field in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int count(scope const(ubyte)[] b) @safe nothrow @nogc {
    if (b.length < 8) return -1;
    return b[6] | (b[7] << 8);
}

void main()
{
    ubyte[] h = [85,77,67,66,1,0,2,0];
    writeln(count(h));
    writeln(count(h[0 .. 7]));
}
