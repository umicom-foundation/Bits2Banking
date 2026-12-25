<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/160/lesson.md

PURPOSE:
  Guide the learner through C++ practice. Find two words next to each other.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 160 · Find two words next to each other

[Video script](script.md) · [lesson160.cpp](lesson160.cpp) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

**Both words are on the line. How do I know they appear together in the right order?**

The search now asks for the phrase `expected value`. We’ll treat any run of separators as a gap between words. A different word breaks the phrase. Keep two pieces of information about the previous word. Was it `expected`, and where did it start?

## 1. Work it out first

1. **Read expected.** Underline expected at the start of `expected value, expected value`. Remember the position. We haven’t seen the second word yet, so there’s nothing to print.
2. **Read value.** Check the current word against value while you can still remember the previous word. The pair matches. Give the reader the column of expected, where the phrase begins.
3. **Next pair.** Move past the comma and space. Read the next expected and remember its new position. When value arrives again, report seventeen. The second match needs its own starting point.

![Read expected · Remember 1. Read value · Report 1. Next pair · Report 17.](trace.svg)

**Why do you check for a match before you update the previous word?**

If I replace the note on my desk as soon as I read value, I’ve forgotten what came before it. I need the old note for one more comparison. Once I’ve made that decision, I can keep the current word for the next turn.

## 2. Prepare the C++ example

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson160.cpp`.

```cpp
#include <iostream>
#include <string>

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main()
{
    const std::string line = "expected value, expected value";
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
        previous = word == "expected";
        first = start;
    }
    std::cout << "Matches " << matches << '\n';
    return 0;
}
```

**Why keep a separate first position when we already have start?**

```cpp
previous = word == "expected";
```

Start belongs to the word I’m reading now. First belongs to the one immediately before it. When value completes the phrase, I want to point at expected. Printing start here would point at the second word instead.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson160.cpp -o lesson160.exe
.\lesson160.exe
```

**Bash**

```bash
g++ -std=c++17 -Wall -Wextra lesson160.cpp -o lesson160
./lesson160
```

![Editor and PowerShell mock-up for lesson160.cpp.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

There are two matches. A line index can tell us that both words occur. The extra comparison checks their order and whether another word came between them.

## 4. Try it yourself

**What if another word comes between them the first time?**

1. Change the line to `expected other value, expected value`. Leave the search words alone.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson160.cpp after the change.](practice.svg)

```text
Column 23
Matches 1
```

After expected we now read other. That changes what we remember, so the first value no longer completes a pair. We inserted five letters and a space. The second phrase moves six columns and still matches.

**Check your understanding.** Try `value expected` and expect zero matches. Try `expected, value` and expect one at column 1. The comma is a separator under this rule.

## If you get a different result

If a word between the two terms still gives a match, update the previous-word flag on every word. It needs to become false as soon as you read a different word.

[Previous lesson](../159/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

[Next lesson · Count overlapping pairs](../161/lesson.md)
