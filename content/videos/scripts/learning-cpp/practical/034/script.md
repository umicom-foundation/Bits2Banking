<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/034/script.md

PURPOSE:
  Demonstrate the C++ exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 034 · Keep the first accepted value

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson34.cpp](lesson34.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · One name in one report

*At the office workstation, Sara points to @image1. Slide the second value towards the occupied entry. Pause before the insertion and show the value left afterwards.*

**Sara.** I’ve got Write twice. The first line says three and the next says four. Which one should I show?

**Sammy.** For a single report we agreed to accept the first valid entry for each name. A second appearance is a problem to report. We can keep the first value while we investigate how that extra row got there.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.*

![The first insertion keeps the value three.](trace.svg)

**Sammy.** Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

## 1:07–2:13 · Inspect the result of map insertion

**Sara.** Why are we checking second when the value we want is three?

**Sammy.** Insert returns a pair of its own. The first part locates the entry. The second part is a Boolean saying whether this call added an entry. For the repeat that flag is false. We use the map’s at function afterwards to read the stored integer.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
auto result = done.insert({"Write", 4});
```

![C++ editor and PowerShell mock-up with the expected result for lesson34.cpp](screen.svg)

```text
Duplicate Write
Kept 3
```

**Sammy.** We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 2:13–3:09 · Try the change

**Sara.** If the second value were three as well, would it still be a duplicate?

**Sammy.** Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

*Wait for an answer. Change the second call to `auto result = done.insert({"Write", 3});`.*

**Sammy.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row. In the next example, the two counts come from different versions. Then we do want to compare them.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../033/script.md) · [Recording guide](../index.md) · [Next script](../035/script.md)
