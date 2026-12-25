/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/049/lesson49.d
 *
 * PURPOSE:
 *   Demonstrate Pass context into a C callback in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct State { int calls; }
extern(C) int visit(void* context) nothrow @nogc {
    if (context is null) return -1;
    auto state = cast(State*) context;
    return ++state.calls;
}

void main()
{
    State state;
    writeln(visit(&state));
    writeln(state.calls);
}
