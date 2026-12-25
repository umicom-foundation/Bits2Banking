/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/016/lesson16.d
 *
 * PURPOSE:
 *   Demonstrate Match a build status with switch in the D course.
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
    string state = "skipped";
    switch (state) {
    case "passed": writeln("Passed"); break;
    case "failed": writeln("Failed"); break;
    case "skipped": writeln("Skipped"); break;
    default: writeln("Unknown"); break;
    }
}
