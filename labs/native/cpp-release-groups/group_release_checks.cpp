/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/cpp-release-groups/group_release_checks.cpp
 *
 * PURPOSE:
 * Teach how to tell a valid zero result from a missing result with optional.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <cstdio>
#include <cstdlib>
#include <optional>
#include <string_view>

struct GroupTotals {
    int full_groups;
    int remaining;
};

static std::optional<GroupTotals> group_checks(int checks, int group_size)
{
    if (checks < 0 || checks > 1000 || group_size < 1 || group_size > 1000) {
        return std::nullopt;
    }
    return GroupTotals{checks / group_size, checks % group_size};
}

static int test_groups()
{
    const auto normal = group_checks(14, 4);
    if (!normal || normal->full_groups != 3 || normal->remaining != 2) {
        std::fputs("The 14-by-4 case failed.\n", stderr);
        return EXIT_FAILURE;
    }

    const auto empty = group_checks(0, 4);
    if (!empty || empty->full_groups != 0 || empty->remaining != 0) {
        std::fputs("An empty report must give two zero totals.\n", stderr);
        return EXIT_FAILURE;
    }

    if (group_checks(14, 0) || group_checks(1001, 4)) {
        std::fputs("An invalid request returned totals.\n", stderr);
        return EXIT_FAILURE;
    }

    std::puts("PASS: 4 grouping cases");
    return EXIT_SUCCESS;
}

int main(int argc, char *argv[])
{
    if (argc == 2 && std::string_view(argv[1]) == "--test") {
        return test_groups();
    }
    if (argc != 1) {
        std::fputs("Usage: group-release-checks [--test]\n", stderr);
        return EXIT_FAILURE;
    }

    const auto totals = group_checks(14, 4);
    if (!totals) {
        std::fputs("No grouping result.\n", stderr);
        return EXIT_FAILURE;
    }
    std::printf("Full groups: %d\nRemaining: %d\n", totals->full_groups, totals->remaining);
    return EXIT_SUCCESS;
}
