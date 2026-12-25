<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/047/lesson.md

PURPOSE:
  Teach the C++ exercise “Check the requested view”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 047 · Check the requested view

[Video script](script.md) · [lesson47.cpp](lesson47.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a typing mistake decide which rows I see?**

A mode tells the program which rows to display. We’ll use `all` to see every row and `changes` to leave out unchanged rows. A misspelt request should be easy to spot before a file is opened.

## 1. List the words you accept

Write the two accepted words in lowercase. Underneath them write change. For each word ask two questions. Does it match all? Does it match changes?

![The word change fails both comparisons and leads to Unknown mode.](trace.svg)

## 2. Compare a string with both choices

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson47.cpp` in your editor. Type the complete program or open [lesson47.cpp](lesson47.cpp).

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

**Find this line**

```cpp
if (mode != "all" && mode != "changes") {
```

Test `changes` against the two conditions. It differs from `all`, so the first comparison is true. It matches `changes`, so the second is false. The `&&` requires both to be true before we reject it.

We’ll check the argument count first. If we have exactly one word, compare it with both choices. The only time we should report an unknown mode is when it matches neither of them. Try tracing that decision with all first.

**Why copy the word into a string first?**

The incoming entry is a pointer to characters. We want a comparison of text. A standard string gives us that behaviour. The two ampersands mean both comparisons must be true to enter the error branch. A recognised word makes one comparison false.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson47.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Selected changes
```

The original run selects changes. It has passed the spelling check. A successful choice tells us which view was requested. We haven’t filtered the report yet.

## 5. Try a change

**Which test catches the missing s?**

Run it with change, then with all and finally with no mode. Keep the source file untouched and compare the three messages.

1. Run `.\lesson47.exe change` in PowerShell or `./lesson47 change` in Bash. Look for `Unknown mode`.
2. Run `.\lesson47.exe all` in PowerShell or `./lesson47 all` in Bash. Expect `Selected all`.
3. Run `.\lesson47.exe` in PowerShell or `./lesson47` in Bash. With no argument, the program prints `Choose all or changes`.

**Check your answer.** The word `change` fails the spelling check. The program accepts `all`. Without a mode, it stops earlier because there’s no word to inspect. The two error messages help us decide whether to supply a missing argument or correct an existing one.

![One missing letter changes the command.](practice.svg)

**If you get stuck.** Keep `std::string mode = argv[1];`. Comparing two character pointers directly would compare addresses.

Try reading an error from the end of a command back to the point where the program made that decision.

[Previous lesson](../046/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../048/lesson.md)
