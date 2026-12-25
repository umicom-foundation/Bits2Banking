<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/152/lesson.md

PURPOSE:
  Guide learners through the C++ example. Choose a search rule.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 152 · Choose a search rule

[Video script](script.md) · [lesson152.cpp](lesson152.cpp) · [match_lines.hpp](match_lines.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can the same pair of search results answer three different questions?**

A **mode** is a short name for the rule to use. Our `combine` function accepts `all`, `any` or `without`. The first requires both words on the line. The second requires at least one. The last requires the first word and excludes the second.

## 1. Use the same inputs for three searches

1. Start with A containing 1, 3 and 4 and B containing 2, 3 and 4. Write down the shared numbers.
2. Go back to the original sets. Write down every number that occurs at least once. Count them.
3. Start again with A and cross out the members of B. Compare the three counts with the program.

![There are two shared lines, four distinct lines and one line in the first set alone.](trace.svg)

**Why do you keep going back to the original sets?**

Let’s say I crossed one off the original first set to make the intersection. When you ask me for the union, where would I get that one back from? It isn’t in the other set. I need to keep the original answers so I can use them again.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [match_lines.hpp](match_lines.hpp) in that folder. Create `lesson152.cpp` in the practice folder. Type the example or open [lesson152.cpp](lesson152.cpp).

**`match_lines.hpp`**

Start with the same two sets for each mode. Follow the branch for the requested mode. Check how the function reports a spelling it does not recognise.

```cpp
#ifndef BTB_MATCH_LINES_HPP
#define BTB_MATCH_LINES_HPP

#include <algorithm>
#include <cstddef>
#include <iterator>
#include <set>
#include <stdexcept>
#include <string>

namespace search {
// Both sets use ascending order. Write to a separate destination.
inline std::set<std::size_t> combine(const std::set<std::size_t>& a,
                                     const std::set<std::size_t>& b,
                                     const std::string& mode) {
    std::set<std::size_t> hits;
    auto output = std::inserter(hits, hits.end());
    if (mode == "all")
        std::set_intersection(a.begin(), a.end(), b.begin(), b.end(), output);
    else if (mode == "any")
        std::set_union(a.begin(), a.end(), b.begin(), b.end(), output);
    else if (mode == "without")
        std::set_difference(a.begin(), a.end(), b.begin(), b.end(), output);
    else
        throw std::invalid_argument("Use all, any or without");
    return hits;
}
}

#endif
```

**lesson152.cpp**

```cpp
#include <iostream>
#include "match_lines.hpp"

int main() {
    std::set<std::size_t> a{1, 3, 4}, b{2, 3, 4};
    for (const auto& mode : {"all", "any", "without"}) {
        auto hits = search::combine(a, b, mode);
        std::cout << mode << " " << hits.size() << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto hits = search::combine(a, b, mode);
```

**Why is the C++ mode passed into a function instead of writing three separate loops?**

All three questions use the same two sets and give us the same kind of answer. Put the decision inside combine. Now the caller can ask each question in turn and count the members of the result in exactly the same way.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson152.cpp -o lesson152.exe
.\lesson152.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson152.cpp -o lesson152
./lesson152
```

![Editor and PowerShell mock-up showing lesson152.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
all 2
any 4
without 1
```

The program prints sizes. The 2 after `all` stands for the two lines 3 and 4. The 4 after `any` means four distinct lines. The 1 after `without` counts the one line that belongs to A alone.

## 5. Try a change

**I know what happens to all if I make both sets identical. What happens to without?**

1. Change the second set from `2, 3, 4` to `1, 3, 4`.
2. The sets are now equal. Predict how many numbers each rule will keep.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Equal sets leave nothing in the first set alone.](practice.svg)

**Expected output after the change**

```plaintext
all 3
any 3
without 0
```

Think about what you’ve asked me to leave out. It’s every number I started with. I should have nothing left. Now look at the other two answers. With identical sets every member is shared and there are no extra members to add.

**One more check.** Restore the original two sets. Run the three modes in reverse order. Expect `without 1`, `any 4` and `all 2`. A different count would be a reason to check whether the helper changed an input.

## If you get a different result

If a later count changes when you run the modes in another order, check for an operation that changed one of the original sets. Use the working copy or a fresh result.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson152.cpp`.

[Previous lesson](../151/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../153/lesson.md)
