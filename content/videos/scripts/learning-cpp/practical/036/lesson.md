<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/036/lesson.md

PURPOSE:
  Teach the C++ exercise “Match rows after they move”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 036 · Match rows after they move

[Video script](script.md) · [lesson36.cpp](lesson36.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**What if the first row in one file is the last row in the other?**

Line numbers identify positions in a file. They can change when we sort the rows. We’ll use the exact name of each check to find its partner. For now we only print changes for names present in both reports.

## 1. Choose a key before subtracting

On the left, put `Read 4` above `Write 3`. On the right, put `Write 4` above `Read 4`. Draw a line between identical names, even when it crosses another line.

![Read matches Read and Write matches Write across the reordered inputs.](trace.svg)

## 2. Find a matching map entry

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Read `const auto& [name, oldCount]` as two labels for the parts of one map entry. The loop visits old keys in sorted order, even if the original report used a different order.

Create `lesson36.cpp` in your editor. Type the complete program or open [lesson36.cpp](lesson36.cpp).

```cpp
#include <iostream>
#include <map>
#include <string>

int main() {
    const std::map<std::string, int> before{
        {"Read", 4}, {"Write", 3}
    };
    const std::map<std::string, int> after{
        {"Write", 4}, {"Read", 4}
    };
    for (const auto& [name, oldCount] : before) {
        auto next = after.find(name);
        if (next != after.end()) {
            int delta = next->second - oldCount;
            std::cout << name << " " << delta << '\n';
        }
    }
    return 0;
}
```

Trace Read across to Read and subtract four from four. Then trace Write across to Write. The new value is four and the previous one was three. Notice how the name decides which values we subtract.

**Where did name and oldCount come from?**

The square brackets in the loop give separate names to the two parts of the map entry. The constant reference lets the loop read them without copying the entry. Use name to search the later map. Only subtract oldCount after we’ve found the matching value.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson36.cpp -o lesson36.exe
.\lesson36.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson36.cpp -o lesson36
./lesson36
```

![C++ editor and PowerShell mock-up with the expected result for lesson36.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Write 1
```

Read shows zero change. Write shows an increase of one. We started from the old names and looked for a match each time. At this stage we deliberately display only names that both versions share.

### Could the right numbers hide a mistake?

Both newer counts are four. Even if you compared the first lines on paper without checking the names, you would still get zero. Let’s change one number so the two approaches disagree.

1. In the `after` map only, change the final pair to `{"Read", 2}`.
2. On paper, match the first line on the left to the first on the right. You’ve paired Read with Write. Four minus four gives zero.
3. Now find Read on both sides. Two minus four gives −2. Write still moves from three to four.
4. Save your edit and repeat the commands under **3. Build and run**. Look for `Read -2` followed by `Write 1`.

C++ stores these keys in order. We’re comparing the lines as they arrived on paper with what the program does using the map.

![Following the first line gives zero for the wrong pair. Matching Read with Read gives minus two.](match.svg)

Restore the later Read count to 4 before the next exercise.

## 5. Try a change

**What will the program do if the second report leaves Read out altogether?**

Remove Read from the later collection only. Save and run. Count the output lines before comparing the numbers.

**In your editor** · Make the only pair in `after` be `{"Write", 4}`.

**Check your answer.** Only Write 1 appears. There was no later value for Read, so we skipped that calculation. We still need a separate way to draw attention to the missing name. We’ll do that next.

![The intersection now contains just Write.](practice.svg)

**If you get stuck.** Calling `after.at(name)` without first checking membership would throw if the row is missing. Compare the iterator with the end of the same map.

Keep the matching step separate from the subtraction. It’s much easier to find an error that way.

[Previous lesson](../035/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../037/lesson.md)
