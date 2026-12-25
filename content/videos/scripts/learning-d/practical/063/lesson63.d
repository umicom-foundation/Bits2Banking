/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/063/lesson63.d
 *
 * PURPOSE:
 *   Demonstrate Copy a grid of colour values in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
alias Pixel = ubyte[3];

void main()
{
    Pixel[2][2] grid;
    grid[0][1] = [12, 18, 24];
    auto copy = grid;
    copy[0][1][0] = 90;
    writeln(grid[0][1][0], " ", copy[0][1][0]);
}
