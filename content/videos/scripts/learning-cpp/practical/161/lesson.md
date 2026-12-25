<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/161/lesson.md

PURPOSE:
  Guide the learner through C++ practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 161 · Count overlapping pairs

[Video script](script.md) · [lesson161.cpp](lesson161.cpp) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

**Why do I see two positions when I search three words for a pair?**

Read `value value value` and point to the middle word. It can end one match and start another. The C++ program takes the current word with `substr` and remembers its starting offset. We’ll follow the offset before and after each comparison.

## 1. Work it out first

1. **First word.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.
2. **Second word.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.
3. **Third word.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Doesn’t that count the middle word twice?**

It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 2. Prepare the C++ example

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson161.cpp`.

```cpp
#include <iostream>
#include <string>

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main()
{
    const std::string line = "value value value";
    std::size_t size = line.size();
    std::size_t pos = 0;
    std::size_t matches = 0;
    bool previous = false;
    std::size_t first = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (previous && word == "value") {
            std::cout << "Column " << first + 1 << '\n';
            ++matches;
        }
        // The next word can pair only with the one we just read.
        previous = word == "value";
        first = start;
    }
    std::cout << "Matches " << matches << '\n';
    return 0;
}
```

**Can I use the same string for both comparisons?**

```cpp
first = start;
```

Yes. We compare the current word with value to finish the earlier pair. Then we use that same comparison to remember how the next pair could begin. Keep the previous column until the current result has been printed.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson161.cpp -o lesson161.exe
.\lesson161.exe
```

**Bash**

```bash
g++ -std=c++17 -Wall -Wextra lesson161.cpp -o lesson161
./lesson161
```

![Editor and PowerShell mock-up for lesson161.cpp.](screen.svg)

### Expected result

```text
Column 1
Column 7
Matches 2
```

The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 4. Try it yourself

**What if I put expected in the middle?**

1. Change the input from `value value value` to `value expected value`.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson161.cpp after the change.](practice.svg)

```text
Matches 0
```

Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Check your understanding.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## If you get a different result

If there is only one hit, check that every word updates the flag, including the word that just completed a pair.

[Previous lesson](../160/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../162/lesson.md)
