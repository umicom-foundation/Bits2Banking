<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/165/lesson.md

PURPOSE:
  Explain the worked example in Keep a previous line as a C++ string view · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 165 · Keep a previous line as a C++ string view

[Video script](script.md) · [lesson165.cpp](lesson165.cpp) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**If we save a view of the preceding line, what keeps its characters available?**

The earlier program used a view while it examined one line. Extend the lifetime of that view across one loop iteration. Our example uses string literals, so the characters remain available while the report is written.

## 1. Before you run it

![Hold · previous. Check · n > 1. Write · n − 1 then n](trace.svg)

1. **Hold.** The saved view refers to the preceding text. It does not own a new copy of those characters.
2. **Check.** We count displayed lines from one. A previous line is possible once that counter is greater than one.
3. **Write.** Print the previous view when it was not itself a match. Follow with the line that matched.

**Would this work if we read every line into the same editable string?**

Reusing that string could change or invalidate the characters behind a saved view. For that design, keep a separate owning string for the earlier text.

## 2. Try it on your computer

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

### Follow the example

1. Trace the first two matches. The second must not repeat the first.
2. Write the fourth string and false in a pair of boxes after the fourth iteration.
3. On the final match read both boxes before overwriting them.

**Why save the Boolean as well as the view?**

The Boolean lets us avoid rescanning a line we just inspected. The view supplies the text when we need it.

![C++ example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
4 status
5 value
```

## 3. What if we turn the fourth line into another match?

Replace `"status"` with `"value!"`. Compile and run again. Count the appearances of line four.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 values
4 value!
5 value
```

The new match brings in the plural on line three. Line four is printed once through its own match. Line five recognises that its predecessor has already appeared.

### If your result differs

If the first number is zero, check when you increment the counter. This loop increments it before it uses either display number.

## 4. Check your understanding

Does assigning a view to previous extend the lifetime of a temporary string?

**Worked answer.** No. The view describes existing characters. The owner must keep those characters alive for as long as the view is used.

[Video script](script.md) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
