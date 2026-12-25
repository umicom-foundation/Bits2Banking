<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/143/lesson.md

PURPOSE:
  Guide learners through the C++ example. Split a report line into words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 143 · Split a report line into words

[Video script](script.md) · [lesson143.cpp](lesson143.cpp) · [terms.hpp](terms.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does a program decide where a word finishes?**

For this search, a **word** is one or more consecutive English letters from A to Z or a to z. A digit, space or punctuation mark ends a word. Splitting text into pieces is called **tokenisation**. We’ll use the same rule in each language.

## 1. Where does each word end?

1. Write `col 3: division by zero`. Underline the four groups of letters. The number is a column reference, so we’ll leave it out of the word index.
2. Read the first three letters into a temporary space. At the space after `col`, save the word and empty that temporary space. Skip separators when there’s nothing to save.
3. Follow the final word to the end of the line. There’s no space after the last o. Save any letters still waiting.

![A space finishes col. The digit and colon create no words. The end of the line finishes zero.](trace.svg)

**Do we have to put a space at the end of every line to get that last word?**

No. Let me show you where that word is. The loop has finished, but we still have four letters waiting. If I stop here I lose zero. So I check once after the loop. If there’s a word left, I put it on the list.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](terms.hpp) in that folder. Create `lesson143.cpp` in the practice folder. Type the example or open [lesson143.cpp](lesson143.cpp).

**`terms.hpp`**

Trace the loop with one word followed by punctuation, then one word at the end of a line. Check the final word after leaving the loop.

```cpp
#ifndef BTB_TERMS_HPP
#define BTB_TERMS_HPP

#include <string>
#include <vector>

namespace search {
inline std::vector<std::string> words(const std::string& line) {
    std::vector<std::string> result;
    std::string word;
    for (char ch : line) {
        if (ch >= 'A' && ch <= 'Z')
            ch = static_cast<char>(ch - 'A' + 'a');
        if (ch >= 'a' && ch <= 'z') {
            word += ch;
        } else if (!word.empty()) {
            result.push_back(word);
            word.clear();
        }
    }
    // A line can end on a letter, with no separator to finish the word.
    if (!word.empty()) result.push_back(word);
    return result;
}
}

#endif
```

**lesson143.cpp**

```cpp
#include <iostream>
#include "terms.hpp"

int main() {
    std::string line = "col 3: division by zero";
    for (const auto& word : search::words(line)) {
        std::cout << word << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
for (const auto& word : search::words(line)) {
```

**How can the C++ loop read a word by reference if the function just returned the list?**

The loop keeps the returned vector available while it works through the words. Each turn gives us a reference to one string in that vector. We’re only going to print it. There’s no need to make another copy or to keep the reference after the loop.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson143.cpp -o lesson143.exe
.\lesson143.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson143.cpp -o lesson143
./lesson143
```

![Editor and PowerShell mock-up showing lesson143.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
col
division
by
zero
```

Read the output downwards. Each word appears on its own line. There’s no empty row for the digit or the colon. The last line is `zero`. This helper will also split `col3` into the word `col` and a separator.

## 5. Try a change

**If there’s a colon immediately after a word and then a space, will we get a blank word?**

1. Change the main example’s line to `"Errors: 2"`.
2. Circle each run of letters. Will the colon or the digit make an extra word?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A digit separates words under this search rule.](practice.svg)

**Expected output after the change**

```plaintext
errors
```

The colon closes the word and we clear the letters we’ve saved. When we reach the space there’s nothing waiting, so we move on. The digit doesn’t start a word either. That leaves us with just one word to print.

**One more check.** Try `"value...VALUE"`. Expect `value` twice on separate lines. The scanner keeps repeated words because we may need to count them.

## If you get a different result

If the final word goes missing, check the line immediately after the loop in the helper. Save any remaining letters there. Consecutive separators should add no words.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson143.cpp`.

[Previous lesson](../142/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../144/lesson.md)
