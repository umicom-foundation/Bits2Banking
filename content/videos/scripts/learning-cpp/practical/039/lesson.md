<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/039/lesson.md

PURPOSE:
  Teach the C++ exercise “Choose one label for each pair”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 039 · Choose one label for each pair

[Video script](script.md) · [lesson39.cpp](lesson39.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which label wins if both figures change?**

A classification puts a pair of readings into one category. We’ll call a change of plan **replanned**. For equal plans we call the completed count **advanced**, **reduced** or **unchanged**. Each pair already passed the range check.

## 1. Decide in a consistent order

Keep the earlier pair fixed at 4 planned and 3 done. List the new pairs in order, (4, 4), (4, 2), (4, 3) and (6, 4). Cover the last one for a moment.

![A change of plan is the first decision.](trace.svg)

## 2. Return a label from a function

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Each call in `main` uses the same first argument. The second argument supplies the revised plan and count. Find the first true condition for that pair and follow its `return` back to `std::cout`.

Create `lesson39.cpp` in your editor. Type the complete program or open [lesson39.cpp](lesson39.cpp).

```cpp
#include <iostream>
#include <string>

struct Counts {
    int plan;
    int done;
};

std::string classify(Counts before, Counts after) {
    if (before.plan != after.plan) return "replanned";
    if (after.done > before.done) return "advanced";
    if (after.done < before.done) return "reduced";
    return "unchanged";
}

int main() {
    const Counts before{4, 3};
    std::cout << classify(before, {4, 4}) << '\n';
    std::cout << classify(before, {4, 2}) << '\n';
    std::cout << classify(before, {4, 3}) << '\n';
    std::cout << classify(before, {6, 4}) << '\n';
    return 0;
}
```

Try the first three pairs. Each plan is still four. Compare the completed count with three and you’ll get a rise, a fall and a tie. Now uncover the last pair. The plan is six, so we already have our answer.

**How does the compiler know what the two numbers in braces mean?**

The second parameter is a Counts value. At each call the two integers initialise a temporary Counts object in the declared field order. The function returns a string to the caller. When neither count comparison succeeds, the final return supplies the equality case.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson39.cpp -o lesson39.exe
.\lesson39.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson39.cpp -o lesson39
./lesson39
```

![C++ editor and PowerShell mock-up with the expected result for lesson39.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
reduced
unchanged
replanned
```

The first three lines say advanced, reduced and unchanged. The final line says replanned. A return ends that call immediately. The last pair never reaches the test for a higher completed count.

## 5. Try a change

**Does a change of plan still count if the completed figure stays exactly the same?**

Replace the final pair (6, 4) with (6, 3) and try the four calls again.

**In your editor** · Replace the last call with `classify(before, {6, 3})`.

**Check your answer.** The last answer stays replanned. We’ve just tested a different path to the same conclusion. The plan changed, even though the number completed stayed at three. That helps us check that the first decision really does depend on the plan.

**If you get stuck.** Keep the last return outside all three conditions. Every possible path through this function needs a string result.

Write each label next to an input pair. Those pairs will become our test cases.

[Previous lesson](../038/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../040/lesson.md)
