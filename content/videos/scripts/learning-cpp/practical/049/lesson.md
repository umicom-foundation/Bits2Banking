<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/049/lesson.md

PURPOSE:
  Teach the C++ exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 049 · Give each view a named value

[Video script](script.md) · [lesson49.cpp](lesson49.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two words become one type?**

An enumeration gives a name to each choice in a fixed set. Here the set has just two members. Once we’ve chosen one, the rest of the program can use it without reading the command again.

## 1. Map each word to one choice

Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.

![The word all selects the first member of Mode and produces Every row.](trace.svg)

## 2. Choose a scoped enumeration

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson49.cpp` in your editor. Type the complete program or open [lesson49.cpp](lesson49.cpp).

```cpp
#include <iostream>
#include <string>

enum class Mode { All, Changes };

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Choose all or changes\n";
        return 2;
    }
    std::string word = argv[1];
    Mode mode;
    if (word == "all") mode = Mode::All;
    else if (word == "changes") mode = Mode::Changes;
    else {
        std::cerr << "Unknown mode\n";
        return 2;
    }
    if (mode == Mode::All) std::cout << "Every row\n";
    else std::cout << "Changed rows\n";
    return 0;
}
```

**Find this line**

```cpp
if (word == "all") mode = Mode::All;
```

The quotes identify the input text. After the assignment, `mode` holds the enumerator `Mode::All`. The double colon tells you which enumeration defines `All`.

We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**Why put the two colons between Mode and All?**

They show which enumeration owns that name. A scoped enumeration keeps its values together. Follow the assignment in each accepted branch. An unknown word returns from main before the program can try to use a mode that was never set.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson49.cpp -o lesson49.exe
.\lesson49.exe all
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson49.cpp -o lesson49
./lesson49 all
```

![C++ editor and PowerShell mock-up with the expected result for lesson49.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Every row
```

The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 5. Try a change

**Will the command still work if I type ALL in capitals?**

Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

In PowerShell run `.\lesson49.exe ALL`. In Bash run `./lesson49 ALL`.

Look for `Unknown mode`. Now try the other accepted word. In PowerShell run `.\lesson49.exe changes`. In Bash run `./lesson49 changes`.

**Check your answer.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately.

![A recognised word selects a named value.](practice.svg)

**If you get stuck.** Keep the exact capital letters in `Mode::All` and the lowercase text in `"all"`. They serve different roles.

Keep the list of valid choices short enough that you can check every one.

[Previous lesson](../048/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../050/lesson.md)
