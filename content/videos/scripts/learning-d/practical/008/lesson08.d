/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/008/lesson08.d
 *
 * PURPOSE:
 *   Demonstrate Divide checks into groups in the D course.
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
    int checks = 17;
    int size = 5;
    writeln("Full: ", checks / size);
    writeln("Left: ", checks % size);
}
