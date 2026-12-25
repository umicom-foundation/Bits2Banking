<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/161/script.md

PURPOSE:
  Record the demonstration of C++ practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 161 · Count overlapping pairs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson161.cpp](lesson161.cpp)

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson161.cpp`.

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

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Why do I see two positions when I search three words for a pair?

**Sammy.** Read `value value value` and point to the middle word. It can end one match and start another. The C++ program takes the current word with `substr` and remembers its starting offset. We’ll follow the offset before and after each comparison.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Sammy.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.

**Sammy.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.

**Sammy.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

**Islam.** Doesn’t that count the middle word twice?

**Sammy.** It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson161.cpp`.*

```cpp
first = start;
```

**Islam.** Can I use the same string for both comparisons?

**Sammy.** Yes. We compare the current word with value to finish the earlier pair. Then we use that same comparison to remember how the next pair could begin. Keep the previous column until the current result has been printed.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson161.cpp.](screen.svg)

```text
Column 1
Column 7
Matches 2
```

**Sammy.** The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 2:36–3:40 · Try the second example

**Islam.** What if I put expected in the middle?

*Change the input from `value value value` to `value expected value`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson161.cpp after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Sammy.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## Reference for the recording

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

[Previous script](../160/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../162/script.md)
