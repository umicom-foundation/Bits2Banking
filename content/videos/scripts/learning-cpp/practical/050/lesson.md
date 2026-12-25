<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/050/lesson.md

PURPOSE:
  Teach the C++ exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 050 · Find the last space in a row

[Video script](script.md) · [lesson50.cpp](lesson50.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Where does the name end?**

A field is one piece of information in a row. In `Write report advanced` the first field is the name and the second is the status. The name itself contains a space.

## 1. Mark the boundary between fields

Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.

![The last space separates the name Write report from the status advanced.](trace.svg)

## 2. Find a separator with rfind

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson50.cpp` in your editor. Type the complete program or open [lesson50.cpp](lesson50.cpp).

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

**Find this line**

```cpp
auto split = line.rfind(' ');
```

The final space is at index 12, counting from zero. `substr(0, split)` takes the first 12 characters. `substr(split + 1)` begins at index 13. Check for `npos` before doing arithmetic.

Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**What does the special position called npos tell us?**

It means the search didn’t find a space. We check that first. Position zero would leave no name. A separator at the final position would leave no status. When all three checks pass, the first substring stops before the space and the second starts one character after it.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson50.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Name Write report
Status advanced
```

The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 5. Try a change

**Can I see what happens when the separator is missing?**

Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

Set `line` to `"Write"`, then to `"Write "`. Compile and run each version.

**Check your answer.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives.

![Check the separator before slicing the string.](practice.svg)

**If you get stuck.** In `substr(0, split)` the second argument is the number of characters to copy. The first character of the status is at `split + 1`.

The last-space rule works because this format uses a single word for every status.

[Previous lesson](../049/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../051/lesson.md)
