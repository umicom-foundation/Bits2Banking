<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/017/lesson.md

PURPOSE:
Teach Testing the second member of a pair with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 017 · Inspect the result of set insertion

[Recording script](script.md) · [Source file](lesson17.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**We have two rows called Read. Should the report silently combine them?**

In this report a name identifies one check. Before we calculate any totals, let’s find out whether the same name has appeared before. A set remembers distinct names.

## 1. Recognise a repeated name

Write Read, Write and Read in order. Begin with an empty set. For each name, decide whether adding it would change the set.

![A set keeps one entry for each exact name](trace.svg)

**Testing the second member of a pair**

Insert returns a pair. The first member points to the matching entry in the set. The second is a Boolean telling us whether this call added the name.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson17.cpp` in your editor.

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

**What does `result.second` tell us about the second `Read`?**

The first insertion adds `Read` and returns a pair. Its second part is `true`. The next insertion adds `Write`. When `Read` appears again, the set already contains that spelling. This time the second part is `false`, so `!result.second` takes us to the warning. The set still has two elements.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson17.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Duplicate: Read
Distinct: 2
```

The third name already belongs to the set. Display that occurrence as a duplicate. The two distinct names remain available for later checks.

## 5. Try one change

Change the last Read to a lower-case read. Then try a fourth entry called Write.

**In your editor** · Make the last version of the initialiser `{"Read", "Write", "read", "Write"}`.

**Check your answer.** With exact spelling, read and Read differ. After adding Write again the program reports Write as a duplicate. The final number of distinct names is three.

**If you get stuck.** Find the second member on the pair returned by insert. A plain set keeps one copy of each distinct key.

We compare names exactly as written. A different naming rule would have to be applied consistently to every row.

**Further practice** · [Count every result in the report](../../../../../lessons/03-native-code/learning-cpp/09-count-every-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../016/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../018/lesson.md)
