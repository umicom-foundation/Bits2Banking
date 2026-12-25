<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/049/script.md

PURPOSE:
  Demonstrate the C++ exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 049 · Give each view a named value

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson49.cpp](lesson49.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Map each word to one choice

*At the office workstation, Adam points to @image1. Trace one word from the terminal to the named value and finally to the message.*

**Adam.** I can already compare a word with all. Why would I want to turn it into something else?

**Sammy.** We only need to recognise the spelling once. After that, I’d like every part of the program to use the same two choices. Let’s give those choices names in the language. A type with a fixed set of named values is called an enumeration.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.*

![The word all selects the first member of Mode and produces Every row.](trace.svg)

**Sammy.** We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**Adam.** Where would I put a different spelling if I wanted to accept one?

**Sammy.** Right here, where the word comes in. Two spellings could lead to the same choice. Everything that uses the choice could stay as it is.

## 1:07–2:13 · Choose a scoped enumeration

**Adam.** Why put the two colons between Mode and All?

**Sammy.** They show which enumeration owns that name. A scoped enumeration keeps its values together. Follow the assignment in each accepted branch. An unknown word returns from main before the program can try to use a mode that was never set.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (word == "all") mode = Mode::All;
```

![C++ editor and PowerShell mock-up with the expected result for lesson49.cpp](screen.svg)

```text
Every row
```

**Sammy.** The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 2:13–3:09 · Try the change

**Adam.** Will the command still work if I type ALL in capitals?

**Sammy.** Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `.\lesson49.exe ALL`. In Bash run `./lesson49 ALL`.

Look for `Unknown mode`. Now try the other accepted word. In PowerShell run `.\lesson49.exe changes`. In Bash run `./lesson49 changes`.

![A recognised word selects a named value.](practice.svg)

**Sammy.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately. Keep the list of valid choices short enough that you can check every one.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../048/script.md) · [Recording guide](../index.md) · [Next script](../050/script.md)
