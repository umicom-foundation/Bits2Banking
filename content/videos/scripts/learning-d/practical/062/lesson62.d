/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/062/lesson62.d
 *
 * PURPOSE:
 *   Demonstrate Reuse a bounded counter in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
mixin template Counter(uint limit) {
    uint count;
    void advance() { if (count < limit) ++count; }
}
struct Preview { mixin Counter!3; }

void main()
{
    Preview a, b;
    foreach (i; 0 .. 4) a.advance();
    writeln(a.count, " ", b.count);
}
