<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/165/script.md

PURPOSE:
  Record the example for Keep a previous line as a C++ string view · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 165 · Keep a previous line as a C++ string view

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 165](lesson.md) · [lesson165.cpp](lesson165.cpp) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson165.cpp`. Enter `g++ -std=c++17 -Wall -Wextra lesson165.cpp -o lesson165.exe`. If successful run `.\lesson165.exe` in PowerShell or `./lesson165.exe` in Bash.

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
    std::string_view previous;
    bool previous_hit = false;
    int n = 0;
    for (auto line : lines) {
        ++n;
        const bool hit = contains_value(line);
        if (hit) {
            if (n > 1 && !previous_hit)
                std::cout << n - 1 << ' ' << previous << '\n';
            std::cout << n << ' ' << line << '\n';
        }
        previous = line;
        previous_hit = hit;
    }
}
```

**Demonstration notes**

1. Trace the first two matches. The second must not repeat the first.
2. Write the fourth string and false in a pair of boxes after the fourth iteration.
3. On the final match read both boxes before overwriting them.

## 0:00–0:28 · Hold

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** If we save a view of the preceding line, what keeps its characters available?

**Sammy.** The earlier program used a view while it examined one line. Extend the lifetime of that view across one loop iteration. Our example uses string literals, so the characters remain available while the report is written.

## 0:28–1:13 · Check

![Hold · previous. Check · n > 1. Write · n − 1 then n](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The saved view refers to the preceding text. It does not own a new copy of those characters.

**Sammy.** We count displayed lines from one. A previous line is possible once that counter is greater than one.

**Sammy.** Print the previous view when it was not itself a match. Follow with the line that matched.

**Sara.** Would this work if we read every line into the same editable string?

**Sammy.** Reusing that string could change or invalidate the characters behind a saved view. For that design, keep a separate owning string for the earlier text.

## 1:13–2:02 · Write

![C++ example with the expected result](screen.svg)

*Follow the saved view back to the literal status before revealing the last match.*

**Sara.** Why save the Boolean as well as the view?

**Sammy.** The Boolean lets us avoid rescanning a line we just inspected. The view supplies the text when we need it.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
4 status
5 value
```

**Sara.** What if we turn the fourth line into another match?

**Sammy.** Replace `"status"` with `"value!"`. Compile and run again. Count the appearances of line four.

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

**Sammy.** The new match brings in the plural on line three. Line four is printed once through its own match. Line five recognises that its predecessor has already appeared.

**Sara.** Does assigning a view to previous extend the lifetime of a temporary string?

**Sammy.** No. The view describes existing characters. The owner must keep those characters alive for as long as the view is used.

**If the demonstration differs** · If the first number is zero, check when you increment the counter. This loop increments it before it uses either display number.

[Lesson 165](lesson.md) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
