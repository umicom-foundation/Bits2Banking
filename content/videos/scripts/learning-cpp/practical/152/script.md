<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/152/script.md

PURPOSE:
  Present the C++ demonstration. Choose a search rule.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 152 · Choose a search rule

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson152.cpp](lesson152.cpp) · [match_lines.hpp](match_lines.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Give the search a rule

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, do we need a different program every time I change my mind about which lines to show?

**Sammy.** No. Let me give you three choices on the same screen. All means I want both words. Any means I’m happy with either or both. Without means I want the first word and I want to leave out the second.

## 0:34–1:23 · Use the same inputs for three searches

*Zoom in on @image1. Start with A containing 1, 3 and 4 and B containing 2, 3 and 4. Write down the shared numbers. Go back to the original sets. Write down every number that occurs at least once. Count them. Start again with A and cross out the members of B. Compare the three counts with the program.*

![There are two shared lines, four distinct lines and one line in the first set alone.](trace.svg)

**Adam.** Why do you keep going back to the original sets?

**Sammy.** Let’s say I crossed one off the original first set to make the intersection. When you ask me for the union, where would I get that one back from? It isn’t in the other set. I need to keep the original answers so I can use them again.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson152.cpp`.*

```cpp
auto hits = search::combine(a, b, mode);
```

**Adam.** Why is the C++ mode passed into a function instead of writing three separate loops?

**Sammy.** All three questions use the same two sets and give us the same kind of answer. Put the decision inside combine. Now the caller can ask each question in turn and count the members of the result in exactly the same way.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson152.cpp and the expected result.](screen.svg)

```text
all 2
any 4
without 1
```

**Sammy.** The numbers on the right are counts. Look at the row for all. The two there doesn’t mean line two. Follow the two marks on the drawing and you’ll see they belong to lines three and four.

## 2:33–3:40 · Try the change

**Adam.** I know what happens to all if I make both sets identical. What happens to without?

*On @image1 change the example. Change the second set from `2, 3, 4` to `1, 3, 4`. The sets are now equal. Predict how many numbers each rule will keep. Save, compile and run again.*



![Practice mock-up. Equal sets leave nothing in the first set alone.](practice.svg)

```plaintext
all 3
any 3
without 0
```

**Sammy.** Think about what you’ve asked me to leave out. It’s every number I started with. I should have nothing left. Now look at the other two answers. With identical sets every member is shared and there are no extra members to add.

**Sammy.** Put the original sets back and ask the questions in a different order. If the answers change, check what happened to your original sets.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../151/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../153/script.md)
