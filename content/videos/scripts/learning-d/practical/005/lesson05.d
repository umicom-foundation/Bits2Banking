/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/005/lesson05.d
 *
 * PURPOSE:
 *   Demonstrate Choose a type for each field in the D course.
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
    int checks = 3;
    double ms = 7.5;
    string state = "ready";
    bool complete = false;
    writeln(checks, " checks, ", ms, " ms");
    writeln(state, " / ", complete);
}
