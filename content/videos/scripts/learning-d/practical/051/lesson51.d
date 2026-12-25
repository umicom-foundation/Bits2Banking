/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/051/lesson51.d
 *
 * PURPOSE:
 *   Demonstrate Choose a width before running in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
template width(T) {
    static if (is(T == uint)) enum width = 4;
    else static if (is(T == ulong)) enum width = 8;
    else static assert(false, "Unsupported type");
}

void main()
{
    writeln(width!uint);
    writeln(width!ulong);
}
