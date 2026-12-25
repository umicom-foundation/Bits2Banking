<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/143/script.md

PURPOSE:
  Present the C++ demonstration. Split a report line into words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 143 · Split a report line into words

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson143.cpp](lesson143.cpp) · [terms.hpp](terms.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Keep only complete words

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Hey Sammy, can we make Find stop picking up half a word?

**Sammy.** Yes. First I need you to tell me what you’d call a word in this line. Let me put a message from the calculator up on the screen. For now I’m interested in the English words. We’ll leave the column number in the original report.

## 0:34–1:23 · Where does each word end?

*Zoom in on @image1. Write `col 3: division by zero`. Underline the four groups of letters. The number is a column reference, so we’ll leave it out of the word index. Read the first three letters into a temporary space. At the space after `col`, save the word and empty that temporary space. Skip separators when there’s nothing to save. Follow the final word to the end of the line. There’s no space after the last o. Save any letters still waiting.*

![A space finishes col. The digit and colon create no words. The end of the line finishes zero.](trace.svg)

**Adam.** Do we have to put a space at the end of every line to get that last word?

**Sammy.** No. Let me show you where that word is. The loop has finished, but we still have four letters waiting. If I stop here I lose zero. So I check once after the loop. If there’s a word left, I put it on the list.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson143.cpp`.*

```cpp
for (const auto& word : search::words(line)) {
```

**Adam.** How can the C++ loop read a word by reference if the function just returned the list?

**Sammy.** The loop keeps the returned vector available while it works through the words. Each turn gives us a reference to one string in that vector. We’re only going to print it. There’s no need to make another copy or to keep the reference after the loop.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson143.cpp and the expected result.](screen.svg)

```text
col
division
by
zero
```

**Sammy.** Read the output with me. Col, division, by, zero. We’ve picked up all four words. Now look at the gap between col and division in the original text. There’s more than one character separating them.

## 2:22–3:24 · Try the change

**Adam.** If there’s a colon immediately after a word and then a space, will we get a blank word?

*On @image1 change the example. Change the main example’s line to `"Errors: 2"`. Circle each run of letters. Will the colon or the digit make an extra word? Save, compile and run again.*



![Practice mock-up. A digit separates words under this search rule.](practice.svg)

```plaintext
errors
```

**Sammy.** The colon closes the word and we clear the letters we’ve saved. When we reach the space there’s nothing waiting, so we move on. The digit doesn’t start a word either. That leaves us with just one word to print.

**Sammy.** Put three full stops between two copies of value. We should see the word twice. Next I’ll show you why it’s useful to keep both copies.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../142/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../144/script.md)
