<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/163/script.md

PURPOSE:
  Record the example for Search a C++ line with a string view · C++.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 163 · Search a C++ line with a string view

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 163](lesson.md) · [lesson163.cpp](lesson163.cpp) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Borrow the line

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can I inspect each word without creating another string for it?

**Sammy.** The last exercise used a substring of an owning string. Here a string view describes a range of existing characters. Each line is a literal that stays available throughout the program.

## 0:28–1:13 · Take a smaller view

![Borrow the line · string_view. Take a smaller view · substr(start, count). Report the line · return true](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read the length and the characters through the view. It has no responsibility for freeing the underlying text.

**Sammy.** Stop scanning at the first nonletter. Subtract the saved start from the current position to obtain the word length.

**Sammy.** Compare the view with the complete target. Return at the first match. The outer loop prints one number for this line.

**Adam.** Would the same view work after its original string was destroyed?

**Sammy.** The characters must stay alive whenever you read a view. These literals do. A view into a temporary string could be left pointing at storage that no longer belongs to it.

## 1:13–1:53 · Report the line

![C++ example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Mark the start and end of the word after expected.*

**Adam.** What number belongs in the second argument of substr?

**Sammy.** Count five letters. Passing the stopping position would confuse a position in the line with a length measured from the start of the word.

```text
Line 1
Line 3
```

**Adam.** Does a prefix count as a complete word?

**Sammy.** Change the last line to `expected values`. Save, rebuild and run.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Line 1
```

**Sammy.** The last word now has six letters. Its view includes the final s. The equality check compares the complete word, so only the first line qualifies.

**Adam.** Which object owns a word returned by this view’s substr?

**Sammy.** No new owning string is created. The smaller view still refers to the original characters.

**If the demonstration differs** · If the compiler cannot find string_view, check the include and the C++17 option. Use `std::string_view` for the type.

[Lesson 163](lesson.md) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 164 · Select neighbouring lines with C++ string views](../164/script.md)
