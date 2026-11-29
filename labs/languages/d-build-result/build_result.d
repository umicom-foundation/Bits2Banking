/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/d-build-result/build_result.d
 *
 * PURPOSE:
 *   Explain a single learner-supplied build outcome and return an exit status.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : stderr, writeln;

int main(string[] args)
{
    // The executable name occupies the first element. Check before reading the next.
    if (args.length != 2)
    {
        stderr.writeln("Usage: build-result passed|failed|skipped");
        return 2;
    }

    // Read a word supplied by the learner. The program never launches a build.
    switch (args[1])
    {
        case "passed":
            writeln("Build passed.");
            return 0;
        case "failed":
            writeln("Build failed. Read the diagnostics.");
            return 1;
        case "skipped":
            writeln("Build was skipped.");
            return 3;
        default:
            stderr.writeln("Unknown result.");
            return 2;
    }
}
