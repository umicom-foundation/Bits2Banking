/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/067/lesson67.d
 *
 * PURPOSE:
 *   Demonstrate Wait for the final count in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import core.atomic : atomicOp, atomicLoad;
import core.thread : Thread;
shared uint completed;
void work() { atomicOp!"+="(completed, 1u); }

void main()
{
    auto t = new Thread(&work);
    t.start();
    t.join();
    writeln(atomicLoad(completed));
}
