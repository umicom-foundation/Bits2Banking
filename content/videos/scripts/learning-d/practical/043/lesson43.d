/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/043/lesson43.d
 *
 * PURPOSE:
 *   Demonstrate Read field names from a type in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.traits : FieldNameTuple;
struct Options { uint width = 640; uint height = 360; }

void main()
{
    Options picture;
    static foreach (key; FieldNameTuple!Options) {
        writeln(key, ": ", __traits(getMember, picture, key));
    }
}
