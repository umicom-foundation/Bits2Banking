/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/080/lesson80.d
 *
 * PURPOSE:
 *   Demonstrate Keep the last complete preview in the D course.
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
    int preview = 42;
    int candidate = 0;
    bool[] valid = [true, true, false];
    bool complete = true;
    foreach (i, ok; valid) {
        if (ok) continue;
        writeln("Check line ", i + 1);
        complete = false;
        break;
    }
    if (complete) preview = candidate;
    writeln("Preview: ", preview);
}
