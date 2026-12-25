<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/017/script.md

PURPOSE:
Present Testing the second member of a pair with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 017 · Inspect the result of set insertion

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson17.cpp](lesson17.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson17.cpp -o lesson17.exe
.\lesson17.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson17.cpp -o lesson17
./lesson17
```

## 0:00–0:25 · Which spelling counts as a repeat?

*Point to both occurrences of Read. Keep the set size covered. Use @image1 for the screen.*

**Adam.** We have two rows called Read. Should the report silently combine them?

**Sammy.** In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Keep the set size visible while the repeated Read appears. Pause on the unchanged two.*

![A set keeps one entry for each exact name](trace.svg)

**Sammy.** Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set. Insert returns a pair. The first member points to the matching entry in the set. The second is a Boolean telling us whether this call added the name.

## 1:04–1:54 · Recognise a repeated name

**Adam.** The set still has Read in it. Why does the second attempt return false?

**Sammy.** That spelling is already present. The exclamation mark reverses the Boolean, so the warning runs only for a name the set did not add.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
auto result = seen.insert(name);
```

![C++ editor and PowerShell mock-up for `lesson17.cpp`](screen.svg)

```cpp
#include <iostream>
#include <set>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> names{"Read", "Write", "Read"};
    std::set<std::string> seen;
    for (const auto& name : names) {
        auto result = seen.insert(name);
        if (!result.second) {
            std::cout << "Duplicate: " << name << '\n';
        }
    }
    std::cout << "Distinct: " << seen.size() << '\n';
    return 0;
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Duplicate: Read
Distinct: 2
```

**Sammy.** The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 1:54–2:42 · Change one input

**Adam.** If I change the second Read to lower case, does it still count as a duplicate?

**Sammy.** Change the last Read to a lower-case read. Then try a fourth entry called Write.

*Editor cue · Make the last version of the initialiser `{"Read", "Write", "read", "Write"}`.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three. We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../018/script.md)
