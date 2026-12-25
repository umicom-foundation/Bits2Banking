/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/078/lesson78.d
 *
 * PURPOSE:
 *   Demonstrate Count complete lines within a limit in the D course.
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
    string data = "A\nB\nC";
    enum limit = 5;
    if (data.length > limit) {
        writeln("over limit");
        return;
    }
    size_t lines;
    foreach (char b; data) if (b == '\n') ++lines;
    writeln(lines);
    writeln(data.length > 0 && data[$-1] != '\n');
}
