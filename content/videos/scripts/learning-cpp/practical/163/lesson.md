<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/163/lesson.md

PURPOSE:
  Guide the learner through Search a C++ line with a string view · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 163 · Search a C++ line with a string view

[Video script](script.md) · [lesson163.cpp](lesson163.cpp) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can I inspect each word without creating another string for it?**

The last exercise used a substring of an owning string. Here a string view describes a range of existing characters. Each line is a literal that stays available throughout the program.

## 1. Before you run it

![Borrow the line · string_view. Take a smaller view · substr(start, count). Report the line · return true](trace.svg)

1. **Borrow the line.** Read the length and the characters through the view. It has no responsibility for freeing the underlying text.
2. **Take a smaller view.** Stop scanning at the first nonletter. Subtract the saved start from the current position to obtain the word length.
3. **Report the line.** Compare the view with the complete target. Return at the first match. The outer loop prints one number for this line.

**Would the same view work after its original string was destroyed?**

The characters must stay alive whenever you read a view. These literals do. A view into a temporary string could be left pointing at storage that no longer belongs to it.

## 2. Try it on your computer

Save `lesson163.cpp`. Enter `g++ -std=c++17 -Wall -Wextra lesson163.cpp -o lesson163.exe`. If successful run `.\lesson163.exe` in PowerShell or `./lesson163.exe` in Bash.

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
    std::string_view lines[] = {"value, expected value", "values", "expected value"};
    int n = 0;
    for (auto line : lines) {
        ++n;
        if (contains_value(line)) std::cout << "Line " << n << '\n';
    }
}
```

![C++ example with the expected result](screen.svg)

**What number belongs in the second argument of substr?**

Count five letters. Passing the stopping position would confuse a position in the line with a length measured from the start of the word.

### Expected result

```text
Line 1
Line 3
```

## 3. Does a prefix count as a complete word?

Change the last line to `expected values`. Save, rebuild and run.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Line 1
```

The last word now has six letters. Its view includes the final s. The equality check compares the complete word, so only the first line qualifies.

### If your result differs

If the compiler cannot find string_view, check the include and the C++17 option. Use `std::string_view` for the type.

## 4. Check your understanding

Which object owns a word returned by this view’s substr?

**Worked answer.** No new owning string is created. The smaller view still refers to the original characters.

[Video script](script.md) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 164 · Select neighbouring lines with C++ string views](../164/lesson.md)
