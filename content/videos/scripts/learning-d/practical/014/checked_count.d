/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/014/checked_count.d
 *
 * PURPOSE:
 *   Read one complete line and distinguish conversion errors from counts outside the report range.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.conv : ConvException, to;
import std.stdio : readln, writeln;
import std.string : strip;

void main()
{
    writeln("Completed?");
    auto line = readln();
    if (line is null) {
        writeln("No input");
        return;
    }

    // Keep conversion separate from the rule for this report.
    int done;
    try {
        done = to!int(strip(line));
    } catch (ConvException e) {
        writeln("Enter an integer");
        return;
    }

    immutable int planned = 5;
    if (done < 0 || done > planned) {
        writeln("Invalid count");
    } else {
        writeln("Remaining: ", planned - done);
    }
}
