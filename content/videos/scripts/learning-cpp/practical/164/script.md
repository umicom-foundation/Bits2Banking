<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/164/script.md

PURPOSE:
  Record the example for Select neighbouring lines with C++ string views · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 164 · Select neighbouring lines with C++ string views

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 164](lesson.md) · [lesson164.cpp](lesson164.cpp) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Inspect

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Do we need to copy each matching line to remember which line follows it?

**Sammy.** A string view lets our helper inspect the characters already stored in a string literal. For the next pass through the loop we need only one fact about the preceding line.

## 0:28–1:13 · Select

![Inspect · view of one line. Select · match or context. Advance · save the match](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Pass a view to the helper. Its word comparison is case sensitive and uses runs of English letters.

**Sammy.** Combine the two reasons to display a line before sending anything to the output stream.

**Sammy.** Carry just the Boolean into the next iteration. The view can go out of scope.

**Islam.** Who keeps the characters alive here?

**Sammy.** The string literals exist for the lifetime of the program. A view into a temporary string would need more care because a view does not own its characters.

## 1:13–2:02 · Advance

![C++ example with the expected result](screen.svg)

*Follow the line counter through the hidden fourth entry before showing the final number.*

**Islam.** Why leave line three in the first output?

**Sammy.** The second line ends with the exact word we searched for. The plural on the next line is useful context, even though it fails the word test.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
3 values
5 value
```

**Islam.** Can a match on the fourth line make the fifth appear twice?

**Sammy.** Change `"status"` to `"value!"`. Compile again. Check the last two lines.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 values
4 value!
5 value
```

**Sammy.** The exclamation mark ends the word, so the fourth line matches. The fifth is now both a match and context. There is still only one insertion statement for each selected line.

**Islam.** Could we keep the last string view instead of the Boolean?

**Sammy.** We could with these literals, but we would have to search the old line again. The Boolean already contains the answer we need.

**If the demonstration differs** · If the last line number becomes four in the first run, check that the counter advances on every input, including a line that stays hidden.

[Lesson 164](lesson.md) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 165 · Keep a previous line as a C++ string view](../165/script.md)
