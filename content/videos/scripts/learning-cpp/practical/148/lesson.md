<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/148/lesson.md

PURPOSE:
  Guide learners through the C++ example. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 148 · Look up a word without changing the index

[Video script](script.md) · [lesson148.cpp](lesson148.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](word_index.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should looking up a missing word change the index?**

Our new helper separates building from searching. It stores the physical line number for each word. If a key is absent, a lookup returns an empty set. If it is present, it returns a copy of the matches so later work can leave the original set alone.

## 1. Check the size before and after a lookup

1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third.
2. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3.
3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**What do we give the caller when the word isn’t in the table?**

I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp) and [word_index.hpp](word_index.hpp) in that folder. Keep these files side by side. Create `lesson148.cpp` in the practice folder. Type the example or open [lesson148.cpp](lesson148.cpp).

**`word_index.hpp`**

The builder creates an entry on the first occurrence of a word. The lookup returns a separate set. Compare how the two functions handle a missing key.

```cpp
#ifndef BTB_WORD_INDEX_HPP
#define BTB_WORD_INDEX_HPP

#include <cstddef>
#include <map>
#include <set>
#include "terms.hpp"

namespace search {
using Lines = std::set<std::size_t>;
using Index = std::map<std::string, Lines>;

inline Index build(const std::vector<std::string>& lines) {
    Index index;
    std::size_t number = 0;
    for (const auto& line : lines) {
        ++number;
        for (const auto& word : words(line)) index[word].insert(number);
    }
    return index;
}

// Return a separate set so a caller can combine hits without editing the index.
inline Lines lookup(const Index& index, const std::string& key) {
    auto found = index.find(key);
    if (found == index.end()) return {};
    return found->second;
}
}

#endif
```

**lesson148.cpp**

```cpp
#include <iostream>
#include "word_index.hpp"

int main() {
    auto index = search::build({"expected value", "", "value"});
    std::cout << "Before " << index.size() << '\n';
    auto hits = search::lookup(index, "zero");
    std::cout << "Matches " << hits.size() << '\n';
    std::cout << "After " << index.size() << '\n';
    return 0;
}
```

**Read this line again**

```cpp
auto hits = search::lookup(index, "zero");
```

**Why have we switched from square brackets to `find` in C++?**

Building and searching have different jobs. When I’m building, I want a new entry for a new word. When I’m searching, I only want to know whether it’s already there. Find lets us check without inserting. The reference to the map is also read-only here.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson148.cpp -o lesson148.exe
.\lesson148.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson148.cpp -o lesson148
./lesson148
```

![Editor and PowerShell mock-up showing lesson148.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Before 2
Matches 0
After 2
```

Before and after the search, the index contains two keys. The middle number is zero because there are no matching lines. The blank line took a position even though it added no words.

## 5. Try a change

**What happens to those three numbers if I search for value?**

1. Replace `"zero"` with `"value"` in the lookup call.
2. Count the matches, then count the keys. What happened to the blank line?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

**Expected output after the change**

```plaintext
Before 2
Matches 2
After 2
```

Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**One more check.** Try `"expected"`. The numbers should be 2, 1 and 2. Check the order of these three values before you move on.

## If you get a different result

If the final size is 3, look for an insertion during the lookup. The missing word needs a separate empty result. The original index must keep its two keys.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson148.cpp`.

[Previous lesson](../147/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../149/lesson.md)
