<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/162/lesson.md

PURPOSE:
  Guide the learner through C++ practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 162 · Highlight an exact match in the original line

[Video script](script.md) · [lesson162.cpp](lesson162.cpp) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

**How do I tell C++ where the word ends before the comma?**

Read the first five letters of `value, expected value`. Pass the starting position and a count of five to `substr`. Compare that result with the word we want, then write it with brackets if it matches. The comma gets its own turn.

## 1. Work it out first

1. **First selection.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.
2. **Separators.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.
3. **Last selection.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Can’t we just split the line and put a space between each word?**

Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 2. Prepare the C++ example

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson162.cpp`.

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
    std::size_t size = line.size();
    std::size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            std::cout << line[pos];
            ++pos;
            continue;
        }
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (word == "value") std::cout << '[' << word << ']';
        else std::cout << word;
    }
    std::cout << '\n';
    return 0;
}
```

**Why do we give substr a difference as its second argument?**

```cpp
auto word = line.substr(start, pos - start);
```

C++ expects a starting position and a character count. Subtracting the start from the stopping position gives exactly that count. If we passed the stopping position directly, our selection could include the punctuation and the next word.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson162.cpp -o lesson162.exe
.\lesson162.exe
```

**Bash**

```bash
g++ -std=c++17 -Wall -Wextra lesson162.cpp -o lesson162
./lesson162
```

![Editor and PowerShell mock-up for lesson162.cpp.](screen.svg)

### Expected result

```text
[value], expected [value]
```

Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 4. Try it yourself

**Would values get a pair of brackets as well?**

1. Replace the first `value` in the input only with `values`. Keep the target and last word unchanged.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson162.cpp after the change.](practice.svg)

```text
values, expected [value]
```

Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Check your understanding.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## If you get a different result

If punctuation repeats, advance the position in the separator branch before returning to the top of the loop.

[Previous lesson](../161/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

[Next lesson · 163 · Search a C++ line with a string view](../163/lesson.md)
