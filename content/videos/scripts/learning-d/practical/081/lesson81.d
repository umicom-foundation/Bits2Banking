/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/081/lesson81.d
 *
 * PURPOSE:
 *   Demonstrate Compare the result with the producer status in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
void review(int status, int value) {
    if (status != 0) {
        writeln("Review failed");
        return;
    }
    writeln("Result: ", value);
}

void main()
{
    review(0, 42);
    review(0, 0);
    review(3, 42);
}
