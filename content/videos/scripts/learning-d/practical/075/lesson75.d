/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/075/lesson75.d
 *
 * PURPOSE:
 *   Demonstrate Find where a comment ends in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;

void main()
{
    /+ Outer note
       /+ Inner note +/
       writeln("hidden");
    +/
    writeln("// visible"); // explanation
}
