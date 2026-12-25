/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/069/lesson69.d
 *
 * PURPOSE:
 *   Demonstrate See which calls actually run in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int calls;
int sample() { ++calls; return 7; }
int first(int a, int b) { return a; }

void main()
{
    bool ready = true;
    int x = ready ? sample() : sample();
    writeln(x, " ", calls);
    calls = 0;
    int y = first(sample(), sample());
    writeln(y, " ", calls);
}
