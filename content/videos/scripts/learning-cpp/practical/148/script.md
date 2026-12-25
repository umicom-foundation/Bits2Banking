<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/148/script.md

PURPOSE:
  Present the C++ demonstration. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 148 · Look up a word without changing the index

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson148.cpp](lesson148.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](word_index.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · A search should leave the index intact

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I tried searching for a word and now the index says it’s got one more entry. Is that meant to happen?

**Sammy.** Let’s check. I’ll print the number of keys before we search, then the number of matches, then the number of keys again. I’m going to choose a word we know isn’t on the page. What would you expect those three numbers to be?

## 0:34–1:23 · Check the size before and after a lookup

*Zoom in on @image1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.*

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**Sara.** What do we give the caller when the word isn’t in the table?

**Sammy.** I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson148.cpp`.*

```cpp
auto hits = search::lookup(index, "zero");
```

**Sara.** Why have we switched from square brackets to find in C++?

**Sammy.** Building and searching have different jobs. When I’m building, I want a new entry for a new word. When I’m searching, I only want to know whether it’s already there. Find lets us check without inserting. The reference to the map is also read-only here.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson148.cpp and the expected result.](screen.svg)

```text
Before 2
Matches 0
After 2
```

**Sammy.** Two, zero, two. We started with two words in the index and we finished with two. The search didn’t find anything. Now keep the same three lines on the screen while I change just the word we ask for.

## 2:22–3:24 · Try the change

**Sara.** What happens to those three numbers if I search for value?

*On @image1 change the example. Replace `"zero"` with `"value"` in the lookup call. Count the matches, then count the keys. What happened to the blank line? Save, compile and run again.*



![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

```plaintext
Before 2
Matches 2
After 2
```

**Sammy.** Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**Sammy.** Finish with expected. I’d like you to tell me which one of those three numbers you expect to change this time.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../147/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../149/script.md)
