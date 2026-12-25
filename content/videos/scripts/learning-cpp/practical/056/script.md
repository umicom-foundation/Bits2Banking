<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/056/script.md

PURPOSE:
  Demonstrate the C++ exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 056 · Test the exact output text

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson56.cpp](lesson56.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson56.cpp -o lesson56.exe
.\lesson56.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson56.cpp -o lesson56
./lesson56
```

## 0:00–0:27 · Write down what should happen

*At the office workstation, Sara points to @image1. Zoom to the separator. Compare the expected and actual lines in a fixed-width font.*

**Sara.** My result looks right. Why does the test say the third line is wrong?

**Sammy.** Let’s make it easier to see the spaces. I’ll put a square bracket on either side of the text when the test fails. The brackets belong to the diagnostic. They won’t be part of the answer we’re checking.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.*

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

**Sammy.** For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**Sara.** Why didn’t the first test notice the mistake?

**Sammy.** Trace the empty list. We return a line ending in none. There’s no pair of names, so that test never needs a comma.

## 1:12–2:23 · Compare complete strings in a test

**Sara.** Do those square brackets affect the result of the test?

**Sammy.** We compare the two strings before we print anything. The brackets appear only in the error branch and only around the actual result. They make an unwanted space at either end easier to spot. The early return stops the program at the first failing case.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (actual != test.expected) {
```

![C++ editor and PowerShell mock-up with the expected result for lesson56.cpp](screen.svg)

```text
3 formats passed
```

**Sammy.** The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 2:23–3:27 · Try the change

**Sara.** Which test can catch a comma with no space after it?

**Sammy.** Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In the formatter change `", "` to `","`. Save and compile before each run.

![The space after the comma is missing.](practice.svg)

**Sammy.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases. A useful failure message lets us see the value that actually came back.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::string format(const std::vector<std::string>& names) {
    std::ostringstream out;
    out << "Changed:";
    if (names.empty()) out << " none";
    for (std::size_t i = 0; i < names.size(); ++i) {
        out << (i == 0 ? " " : ", ") << names[i];
    }
    return out.str();
}

struct Case {
    std::vector<std::string> names;
    std::string expected;
};

int main() {
    const std::vector<Case> cases{
        {{}, "Changed: none"},
        {{"Save"}, "Changed: Save"},
        {{"Check", "Save"}, "Changed: Check, Save"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto actual = format(test.names);
        if (actual != test.expected) {
            std::cerr << "Case " << number << " failed\n"
                      << "[" << actual << "]\n";
            return 1;
        }
    }
    std::cout << number << " formats passed\n";
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../055/script.md) · [Recording guide](../index.md) · [Next script](../057/script.md)
