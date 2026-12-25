<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/056/lesson.md

PURPOSE:
  Teach the C++ exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 056 · Test the exact output text

[Video script](script.md) · [lesson56.cpp](lesson56.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Would my test notice one missing space?**

A test gives the formatter an input, compares the returned text with the expected text and tells you when they differ. We’ll use three short lists so you can check the punctuation by eye.

## 1. Write down what should happen

Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

## 2. Compare complete strings in a test

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson56.cpp` in your editor. Type the complete program or open [lesson56.cpp](lesson56.cpp).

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

**Find this line**

```cpp
if (actual != test.expected) {
```

`actual` holds the returned string. The expected string belongs to this test case. `!=` checks for any difference, including a missing space. The brackets in the error message show the ends of the result.

For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**Do those square brackets affect the result of the test?**

We compare the two strings before we print anything. The brackets appear only in the error branch and only around the actual result. They make an unwanted space at either end easier to spot. The early return stops the program at the first failing case.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson56.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
3 formats passed
```

The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 5. Try a change

**Which test can catch a comma with no space after it?**

Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

In the formatter change `", "` to `","`. Save and compile before each run.

**Check your answer.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases.

![The space after the comma is missing.](practice.svg)

**If you get stuck.** Build again after each edit. Leave the comma and space in the expected string for case three.

After restoring the space, save the file. Recompile and run the original three cases again. Check that you get the first result back.

A useful failure message lets us see the value that actually came back.

[Previous lesson](../055/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../057/lesson.md)
