/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/d-first-program/group_release_checks.d
 *
 * PURPOSE:
 * Compare valid and invalid release-group requests and retain the earlier result on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : stderr, writefln;

struct GroupTotals
{
    uint fullGroups;
    uint remaining;
}

bool tryGroupChecks(uint checks, uint groupSize, ref GroupTotals result) @safe pure nothrow
{
    if (checks > 1000 || groupSize == 0 || groupSize > 1000)
        return false;

    // Publish both numbers together after checking the input.
    result = GroupTotals(checks / groupSize, checks % groupSize);
    return true;
}

unittest
{
    GroupTotals result;

    assert(tryGroupChecks(14, 4, result));
    assert(result.fullGroups == 3 && result.remaining == 2);
    assert(tryGroupChecks(0, 4, result));
    assert(result.fullGroups == 0 && result.remaining == 0);

    result = GroupTotals(7, 8);
    assert(!tryGroupChecks(14, 0, result));
    assert(!tryGroupChecks(1001, 4, result));
    assert(!tryGroupChecks(14, 1001, result));
    assert(result.fullGroups == 7 && result.remaining == 8);
}

int main()
{
    GroupTotals result;
    if (!tryGroupChecks(14, 4, result))
    {
        stderr.writeln("Cannot group the supplied checks.");
        return 1;
    }

    writefln("Full groups: %s", result.fullGroups);
    writefln("Remaining: %s", result.remaining);
    return 0;
}
