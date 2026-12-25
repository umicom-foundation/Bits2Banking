<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/055/script.md

PURPOSE:
  Demonstrate the C++ exercise “Join names without a trailing comma”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 055 · Join names without a trailing comma

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson55.cpp](lesson55.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:27 · Find the gaps

*At the office workstation, Adam points to @image1. Show the gaps between the three names. Keep the closing edge of the output visible.*

**Adam.** Can I have the names on one line without that extra comma after the last one?

**Sammy.** Try reading the list aloud. There’s a pause between Check and Save, then another between Save and Write. You don’t need a pause after Write. We can use the same idea to decide where a separator belongs.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Write three names with space between them. Put a comma and one space in each gap. Count the gaps. Now try the exercise with just one name.*

![Three names have two gaps. Each takes one comma followed by a space.](trace.svg)

**Sammy.** We’re going to return the complete line as text. That lets us inspect it before we decide where to display it. Begin with the heading. Add a space before the first name and a comma followed by one space between successive names.

**Adam.** What about the space just before Check?

**Sammy.** Good point. That one separates the heading from the first name. The two other spaces follow commas. Cover the heading and you can see the two gaps.

## 1:12–2:23 · Build a line with an output string stream

**Adam.** Why use a stream if the function never prints anything?

**Sammy.** An output string stream collects characters in memory. The insertion operator works much as it does with terminal output. At position zero we insert a single space. For the later names we insert a comma followed by a space. The final call to str returns the accumulated characters.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
out << (i == 0 ? " " : ", ") << names[i];
```

![C++ editor and PowerShell mock-up with the expected result for lesson55.cpp](screen.svg)

```text
Changed: Check, Save, Write
Changed: none
```

**Sammy.** The three names use two commas. The second example has an empty list and displays Changed followed by the word none. That gives the reader an answer even when no names were selected.

## 2:23–3:27 · Try the change

**Adam.** What do we get when there’s exactly one name?

**Sammy.** Replace the first list with a list containing just Save. Keep the empty example in place. Look closely on both sides of the word Save.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Use `format({"Save"})` in the first output statement. Save, compile and run again.

![A single name needs no separator.](practice.svg)

**Sammy.** You should see a single space before Save and no comma after it. The empty example still says none. That gives us three useful cases for checking this function, no names, one name and several names. Next we’ll make the program check those details even when the difference is a single space.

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

int main() {
    std::cout << format({"Check", "Save", "Write"}) << '\n';
    std::cout << format({}) << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../054/script.md) · [Recording guide](../index.md) · [Next script](../056/script.md)
