<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/07-return-an-optional-grouping-result.md

PURPOSE:
Teach return an optional grouping result in c++ through a worked example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Return an optional grouping result in C++

A release-check report can contain both zero full groups and zero remaining checks. Those are valid totals for an empty report. An invalid group size gives no result at all. In this exercise, `std::optional` lets your C++ program tell those two outcomes apart before it tries to read the totals.

## 1. Check the tools and decide what to return

Use [Set up the C++ tools](foundations/01-set-up-cpp.md) if needed. Check `g++ --version` in PowerShell with the UCRT64 tools on your path, or `g++-14 --version` in Ubuntu Bash. Create a separate practice folder and open it in your editor and terminal.

`GroupTotals` holds two numbers. An `std::optional<GroupTotals>` can contain both numbers, or it can be empty. The function returns `std::nullopt` for invalid input. When the optional contains a result, use `->` to read a field. Check that it contains a result first.

![Diagram comparing two zero totals for an empty report with no result for invalid input](../../../assets/illustrations/release-grouping/cpp-optional-groups.png)

## 2. Type the complete example

Save `group_release_checks.cpp`. The ordinary run displays the totals for 14 checks, four at a time. Passing `--test` calls the small test function instead. The test covers an ordinary report, an empty report and two invalid inputs.

```cpp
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
```

## 3. Compile, display the report, then run the checks

PowerShell:

```powershell
g++ -std=c++20 -Wall -Wextra -Wpedantic group_release_checks.cpp -o group-release-checks.exe
.\group-release-checks.exe
.\group-release-checks.exe --test
```

Bash:

```bash
g++-14 -std=c++20 -Wall -Wextra -Wpedantic group_release_checks.cpp -o group-release-checks
./group-release-checks
./group-release-checks --test
```

```text
Full groups: 3
Remaining: 2
PASS: 4 grouping cases
```

The first two lines are from the ordinary run. The final line is from the test run. If the compiler cannot find `<optional>`, check that you used the C++ compiler and the standard option above.

## Exercise and explanation

Change the first expected `remaining` value in `test_groups` from `2` to `1`. Rebuild and run with `--test`. The check should fail while the ordinary report still prints `Remaining: 2`. Restore `2` and compare the outcomes again. In the empty-report test, an optional is present even though both of its fields are zero.

<details><summary>Compare the operation in other languages</summary>

With 14 checks and 4 per group, the remainder is 2. All examples assume a nonnegative count and a positive group size.

**Pseudocode:**

```text
return the remainder when checks is divided by group_size
```

**C:**

```c
int sample(int checks, int group_size)
{
    return checks % group_size;
}
```

**Java:**

```java
static int sample(int checks, int groupSize) {
    return checks % groupSize;
}
```

**Umicom C:**

```c
int main(void)
{
    int checks = 14;
    int group_size = 4;
    return checks % group_size;
}
```

**Python:**

```python
def sample(checks, group_size):
    return checks % group_size
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the two inputs in `edi` and `esi`. The signed division leaves the remainder in `edx`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl %edi, %eax
    cltd
    idivl %esi
    movl %edx, %eax
    ret
```

</details>

[Previous · Check a language boundary with explicit cases](06-test-a-language-boundary.md) · [Course contents](index.md) · [Next · Read one result from a report](08-read-a-test-result.md)
