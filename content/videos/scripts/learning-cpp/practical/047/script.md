<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/047/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check the requested view”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 047 · Check the requested view

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson47.cpp](lesson47.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson47.cpp -o lesson47.exe
.\lesson47.exe changes
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson47.cpp -o lesson47
./lesson47 changes
```

## 0:00–0:26 · List the words you accept

*At the office workstation, Sara points to @image1. Show the two accepted words. Cover the final s in changes before trying the shorter spelling.*

**Sara.** I typed change instead of changes. It’s only one letter. Should the program guess what I meant?

**Sammy.** Let’s decide exactly what the program accepts. All means show every row. Changes means leave out the rows that stayed the same. If we guess, we could hide rows someone expected to see. Let’s report the spelling problem while it’s easy to fix.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the two accepted words in lowercase. Underneath them write change. For each word ask two questions. Does it match all? Does it match changes?*

![The word change fails both comparisons and leads to Unknown mode.](trace.svg)

**Sammy.** We’ll check the argument count first. If we have exactly one word, compare it with both choices. The only time we should report an unknown mode is when it matches neither of them. Try tracing that decision with all first.

**Sara.** Does the program even get to the spelling check if I leave the word out?

**Sammy.** No. Look at the check just above it. When there’s nothing to compare, we stop there and ask for one of the two words.

## 1:07–2:13 · Compare a string with both choices

**Sara.** Why copy the word into a string first?

**Sammy.** The incoming entry is a pointer to characters. We want a comparison of text. A standard string gives us that behaviour. The two ampersands mean both comparisons must be true to enter the error branch. A recognised word makes one comparison false.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (mode != "all" && mode != "changes") {
```

![C++ editor and PowerShell mock-up with the expected result for lesson47.cpp](screen.svg)

```text
Selected changes
```

**Sammy.** The original run selects changes. It has passed the spelling check. A successful choice tells us which view was requested. We haven’t filtered the report yet.

## 2:13–3:09 · Try the change

**Sara.** Which test catches the missing s?

**Sammy.** Run it with change, then with all and finally with no mode. Keep the source file untouched and compare the three messages.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

1. Run `.\lesson47.exe change` in PowerShell or `./lesson47 change` in Bash. Look for `Unknown mode`.
2. Run `.\lesson47.exe all` in PowerShell or `./lesson47 all` in Bash. Expect `Selected all`.
3. Run `.\lesson47.exe` in PowerShell or `./lesson47` in Bash. With no argument, the program prints `Choose all or changes`.

![One missing letter changes the command.](practice.svg)

**Sammy.** The word `change` fails the spelling check. The program accepts `all`. Without a mode, it stops earlier because there’s no word to inspect. The two error messages help us decide whether to supply a missing argument or correct an existing one. Try reading an error from the end of a command back to the point where the program made that decision.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Choose all or changes\n";
        return 2;
    }
    std::string mode = argv[1];
    if (mode != "all" && mode != "changes") {
        std::cerr << "Unknown mode\n";
        return 2;
    }
    std::cout << "Selected " << mode << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../046/script.md) · [Recording guide](../index.md) · [Next script](../048/script.md)
