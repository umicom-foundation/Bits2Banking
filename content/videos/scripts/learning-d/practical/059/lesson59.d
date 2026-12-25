/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/059/lesson59.d
 *
 * PURPOSE:
 *   Demonstrate Count lazy evaluations in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int twice(lazy int value) {
    int a = value;
    int b = value;
    return a + b;
}

void main()
{
    int calls = 0;
    int result = twice(++calls);
    writeln(result, " ", calls);
}
