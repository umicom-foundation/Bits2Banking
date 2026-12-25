<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/050/script.md

PURPOSE:
  Demonstrate the C++ exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 050 · Find the last space in a row

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson50.cpp](lesson50.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson50.cpp -o lesson50.exe
.\lesson50.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson50.cpp -o lesson50
./lesson50
```

## 0:00–0:26 · Mark the boundary between fields

*At the office workstation, Sara points to @image1. Zoom in on the two gaps. Keep the gap within the name visible after the split.*

**Sara.** Our check is called Write report. How do I keep report as part of the name?

**Sammy.** Read the line from the other end. In the comparison we saved, every status is a single word at the end. That gives us a useful rule. The last space separates the status from the entire name, even if the name itself includes spaces.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.*

![The last space separates the name Write report from the status advanced.](trace.svg)

**Sammy.** Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**Sara.** I counted thirteen characters up to that space. Why is there a twelve above it?

**Sammy.** Start with the W. Its position is zero. Move along one square at a time. The space after report is the thirteenth character, at position twelve.

## 1:07–2:13 · Find a separator with rfind

**Sara.** What does the special position called npos tell us?

**Sammy.** It means the search didn’t find a space. We check that first. Position zero would leave no name. A separator at the final position would leave no status. When all three checks pass, the first substring stops before the space and the second starts one character after it.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
auto split = line.rfind(' ');
```

![C++ editor and PowerShell mock-up with the expected result for lesson50.cpp](screen.svg)

```text
Name Write report
Status advanced
```

**Sammy.** The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 2:13–3:09 · Try the change

**Sara.** Can I see what happens when the separator is missing?

**Sammy.** Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Set `line` to `"Write"`, then to `"Write "`. Compile and run each version.

![Check the separator before slicing the string.](practice.svg)

**Sammy.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives. The last-space rule works because this format uses a single word for every status.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
#include <string>

int main() {
    std::string line = "Write report advanced";
    auto split = line.rfind(' ');
    if (split == std::string::npos || split == 0
        || split + 1 == line.size()) {
        std::cerr << "Missing field\n";
        return 1;
    }
    std::cout << "Name " << line.substr(0, split) << '\n';
    std::cout << "Status " << line.substr(split + 1) << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../049/script.md) · [Recording guide](../index.md) · [Next script](../051/script.md)
