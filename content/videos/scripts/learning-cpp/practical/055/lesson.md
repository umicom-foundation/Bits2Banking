<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/055/lesson.md

PURPOSE:
  Teach the C++ exercise “Join names without a trailing comma”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 055 · Join names without a trailing comma

[Video script](script.md) · [lesson55.cpp](lesson55.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I know when to include a comma?**

The formatter takes a list of names and returns one line of text. It has to work for an empty list, a single name and several names. Let’s work out where the punctuation belongs before writing the loop or join operation.

## 1. Find the gaps

Write three names with space between them. Put a comma and one space in each gap. Count the gaps. Now try the exercise with just one name.

![Three names have two gaps. Each takes one comma followed by a space.](trace.svg)

## 2. Build a line with an output string stream

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson55.cpp` in your editor. Type the complete program or open [lesson55.cpp](lesson55.cpp).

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

int main() {
    std::cout << format({"Check", "Save", "Write"}) << '\n';
    std::cout << format({}) << '\n';
    return 0;
}
```

**Find this line**

```cpp
out << (i == 0 ? " " : ", ") << names[i];
```

The expression inside parentheses chooses a space for index zero and a comma followed by a space for later names. Each separator goes before its name. There is nothing left to add after the last name.

We’re going to return the complete line as text. That lets us inspect it before we decide where to display it. Begin with the heading. Add a space before the first name and a comma followed by one space between successive names.

**Why use a stream if the function never prints anything?**

An output string stream collects characters in memory. The insertion operator works much as it does with terminal output. At position zero we insert a single space. For the later names we insert a comma followed by a space. The final call to str returns the accumulated characters.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson55.cpp -o lesson55.exe
.\lesson55.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson55.cpp -o lesson55
./lesson55
```

![C++ editor and PowerShell mock-up with the expected result for lesson55.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Changed: Check, Save, Write
Changed: none
```

The three names use two commas. The second example has an empty list and displays Changed followed by the word none. That gives the reader an answer even when no names were selected.

## 5. Try a change

**What do we get when there’s exactly one name?**

Replace the first list with a list containing just Save. Keep the empty example in place. Look closely on both sides of the word Save.

Use `format({"Save"})` in the first output statement. Save, compile and run again.

**Check your answer.** You should see a single space before Save and no comma after it. The empty example still says none. That gives us three useful cases for checking this function, no names, one name and several names.

![A single name needs no separator.](practice.svg)

**If you get stuck.** Include `<sstream>`. Return `out.str()` and let the caller add the newline exactly once.

Next we’ll make the program check those details even when the difference is a single space.

[Previous lesson](../054/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../056/lesson.md)
