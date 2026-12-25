<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/164/lesson.md

PURPOSE:
  Guide the learner through Select neighbouring lines with C++ string views · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 164 · Select neighbouring lines with C++ string views

[Video script](script.md) · [lesson164.cpp](lesson164.cpp) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Do we need to copy each matching line to remember which line follows it?**

A string view lets our helper inspect the characters already stored in a string literal. For the next pass through the loop we need only one fact about the preceding line.

## 1. Before you run it

![Inspect · view of one line. Select · match or context. Advance · save the match](trace.svg)

1. **Inspect.** Pass a view to the helper. Its word comparison is case sensitive and uses runs of English letters.
2. **Select.** Combine the two reasons to display a line before sending anything to the output stream.
3. **Advance.** Carry just the Boolean into the next iteration. The view can go out of scope.

**Who keeps the characters alive here?**

The string literals exist for the lifetime of the program. A view into a temporary string would need more care because a view does not own its characters.

## 2. Try it on your computer

Save `lesson164.cpp`. Enter `g++ -std=c++17 -Wall -Wextra lesson164.cpp -o lesson164.exe`. If successful run `.\lesson164.exe` in PowerShell or `./lesson164.exe` in Bash.

```cpp
#include <iostream>
#include <string_view>

bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool contains_value(std::string_view line) {
    std::size_t i = 0;
    while (i < line.size()) {
        if (!letter(line[i])) { ++i; continue; }
        auto start = i;
        while (i < line.size() && letter(line[i])) ++i;
        if (line.substr(start, i - start) == "value") return true;
    }
    return false;
}

int main() {
    std::string_view lines[] = {
        "value", "expected value", "values", "status", "value"
    };
    bool previous = false;
    int n = 0;
    for (auto line : lines) {
        ++n;
        const bool hit = contains_value(line);
        const bool show = hit || previous;
        if (show) std::cout << n << ' ' << line << '\n';
        previous = hit;
    }
}
```

**Why leave line three in the first output?**

The second line ends with the exact word we searched for. The plural on the next line is useful context, even though it fails the word test.

### Check the arguments to substr

1. In `expected value` the last word begins at position nine. The scan reaches the end of the fourteen-character view.
2. Subtract nine from fourteen to get the length five. That length is the second argument of `substr`.
3. The resulting view refers to the five letters of value. The comparison gives true. Keep the result and let the loop move on to the next line.

![C++ example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
3 values
5 value
```

## 3. Can a match on the fourth line make the fifth appear twice?

Change `"status"` to `"value!"`. Compile again. Check the last two lines.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 values
4 value!
5 value
```

The exclamation mark ends the word, so the fourth line matches. The fifth is now both a match and context. There is still only one insertion statement for each selected line.

### If your result differs

If the last line number becomes four in the first run, check that the counter advances on every input, including a line that stays hidden.

## 4. Check your understanding

Could we keep the last string view instead of the Boolean?

**Worked answer.** We could with these literals, but we would have to search the old line again. The Boolean already contains the answer we need.

[Video script](script.md) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 165 · Keep a previous line as a C++ string view](../165/lesson.md)
