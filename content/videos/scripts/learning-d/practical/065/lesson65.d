/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/065/lesson65.d
 *
 * PURPOSE:
 *   Demonstrate Return a view with the right access in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
inout(ubyte)[] prefix(inout(ubyte)[] data, size_t n) {
    size_t end = n < data.length ? n : data.length;
    return data[0 .. end];
}

void main()
{
    ubyte[] bytes = [10, 20, 30];
    prefix(bytes, 2)[0] = 40;
    const(ubyte)[] view = bytes;
    writeln(prefix(view, 8));
}
