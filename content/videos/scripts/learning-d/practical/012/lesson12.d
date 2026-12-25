/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/012/lesson12.d
 *
 * PURPOSE:
 *   Demonstrate Compare values at a boundary in the D course.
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
    int planned = 5;
    int done = 5;
    writeln(done > planned);
    writeln(done >= planned);
    writeln(done == planned);
}
