<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/159/lesson.md

PURPOSE:
  Guide the learner through C++ practice. List every whole-word match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 159 · List every whole-word match

[Video script](script.md) · [lesson159.cpp](lesson159.cpp) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

**I searched for value twice on the same line. How can I jump from the first one to the next?**

A list of matching lines would show this line once. To move between matches, save the starting column of each matching word. In this example the comparison is case-sensitive. The report and the search term use the same spelling.

## 1. Work it out first

1. **First word.** Start with `value, expected value`. Read up to the comma. Compare the five letters with the target. Record column one. Keep scanning after this match.
2. **Middle word.** Skip the comma and the space. Underline expected. It is a complete word, but it is different from the target. Leave the match count alone this time.
3. **Last word.** Move past the next space. The second value starts at index sixteen. Write seventeen on your list. Check that the count agrees with the two positions you’ve recorded.

![First word · Column 1. Middle word · Skip expected. Last word · Column 17.](trace.svg)

**Wouldn’t it be quicker to stop as soon as we find the first one?**

That would answer a different question. If I only asked whether the message contains value, I could stop. Here the next button needs somewhere to go. If I stopped at the first match, I’d never know the second position.

## 2. Prepare the C++ example

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson159.cpp`.

```cpp
#include <iostream>
#include <string>

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main()
{
    const std::string line = "value, expected value";
    const std::string target = "value";
    std::size_t size = line.size();
    std::size_t pos = 0;
    std::size_t matches = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (word == target) {
            std::cout << "Column " << start + 1 << '\n';
            ++matches;
        }
    }
    std::cout << "Matches " << matches << '\n';
    return 0;
}
```

**Does the comparison look inside the string or compare the whole thing?**

```cpp
if (word == target) {
```

We’ve already used substr to make a string containing exactly one word. The equality operator checks that whole string against the target. A shorter spelling won’t match. There’s no second search inside the word.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson159.cpp -o lesson159.exe
.\lesson159.exe
```

**Bash**

```bash
g++ -std=c++17 -Wall -Wextra lesson159.cpp -o lesson159
./lesson159
```

![Editor and PowerShell mock-up for lesson159.cpp.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

The last line counts occurrences. It says 2 even though we searched just one line. Each printed column is the beginning of a separate selection.

## 4. Try it yourself

**If I shorten the target to val, should I still get two results?**

1. Change only the target from `"value"` to `"val"`. Leave the report line alone.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson159.cpp after the change.](practice.svg)

```text
Matches 0
```

Read the next letter after val. It’s a u. We’re still in the middle of the word. A search for any sequence of letters would find val twice. This search compares complete words, so neither occurrence qualifies.

**Check your understanding.** Try the exact target `expected`. You should get `Column 8` and `Matches 1`. Try `Value` with an uppercase V and expect no match.

## If you get a different result

If only the first position appears, look for a return or break inside the successful comparison. The word loop needs to continue after each hit.

[Previous lesson](../158/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../160/lesson.md)
