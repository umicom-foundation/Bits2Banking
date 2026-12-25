<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/034/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 034 · Keep the first accepted value

[Video script](script.md) · [lesson34.cpp](lesson34.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which value survives if a report repeats a name?**

This time we store the number **done**. Two entries for the same name in one report need attention. We’ll keep the first accepted value and show a warning when another one arrives.

## 1. One name in one report

Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.

![The first insertion keeps the value three.](trace.svg)

## 2. Inspect the result of map insertion

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The dot in `done.insert` means we are asking the map to add a pair. The dot in `result.second` reads the answer to a different question. Did the map actually make a new entry?

Create `lesson34.cpp` in your editor. Type the complete program or open [lesson34.cpp](lesson34.cpp).

```cpp
#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> done;
    done.insert({"Write", 3});
    auto result = done.insert({"Write", 4});
    if (!result.second) {
        std::cout << "Duplicate Write\n";
    }
    std::cout << "Kept " << done.at("Write") << '\n';
    return 0;
}
```

Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

**Why are we checking second when the value we want is three?**

Insert returns a pair of its own. The first part locates the entry. The second part is a Boolean saying whether this call added an entry. For the repeat that flag is false. We use the map’s at function afterwards to read the stored integer.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson34.cpp -o lesson34.exe
.\lesson34.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson34.cpp -o lesson34
./lesson34
```

![C++ editor and PowerShell mock-up with the expected result for lesson34.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Duplicate Write
Kept 3
```

We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 5. Try a change

**If the second value were three as well, would it still be a duplicate?**

Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

**In your editor** · Change the second call to `auto result = done.insert({"Write", 3});`.

**Check your answer.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row.

**If you get stuck.** Do not assign through `done["Write"]` for the second attempt. Assignment would replace the earlier number.

In the next example, the two counts come from different versions. Then we do want to compare them.

[Previous lesson](../033/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../035/lesson.md)
