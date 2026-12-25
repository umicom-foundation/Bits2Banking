<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/040/lesson.md

PURPOSE:
  Teach the C++ exercise “Catch a change in rule order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 040 · Catch a change in rule order

[Video script](script.md) · [lesson40.cpp](lesson40.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we detect a change in the order of two correct comparisons?**

A test case pairs a specific input with the answer we expect. We’ll check the rule from lesson 39. The first case stays equal, the next two change the count, and the last two change the plan.

## 1. Give each rule a test case

Write (4, 3) as the earlier row. Read each pair as planned first, then completed. Number the five trials from one. Write the label you expect next to each.

![Checking an increase first gives the wrong label for case four.](trace.svg)

## 2. Test a rule with a vector of cases

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The braces inside `cases` pair a later reading with its expected word. The outer loop always uses the same earlier reading. A change in the answer must therefore come from the new pair or the rule itself.

Create `lesson40.cpp` in your editor. Type the complete program or open [lesson40.cpp](lesson40.cpp).

```cpp
#include <iostream>
#include <string>
#include <vector>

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

struct Case { Counts after; std::string expected; };

int main() {
    const Counts before{4, 3};
    const std::vector<Case> cases{
        {{4, 3}, "unchanged"},
        {{4, 4}, "advanced"},
        {{4, 0}, "reduced"},
        {{6, 4}, "replanned"},
        {{3, 3}, "replanned"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto actual = classify(before, test.after);
        if (actual != test.expected) {
            std::cerr << "Case " << number << " got " << actual << '\n';
            return 1;
        }
    }
    std::cout << number << " cases passed\n";
    return 0;
}
```

Run the correct version first. Follow the fourth test from the table to the function. It expects replanned. Leave that expectation alone. We’re about to change the decision order and see whether this test notices.

**Why are there two opening braces on each test line?**

A Case groups two things. The inner braces make the new pair of counts and the string after them is the expected label. Each trip through the loop calls the real function and compares the two strings by value. On a mismatch main returns one to the shell.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson40.cpp -o lesson40.exe
.\lesson40.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson40.cpp -o lesson40
./lesson40
```

![C++ editor and PowerShell mock-up with the expected result for lesson40.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
5 cases passed
```

Five cases passed means that each of these five calls returned its expected label. It doesn’t cover every possible input. In particular, our function assumes the two counts in each row were already checked.

## 5. Try a change

**Which case would fail first if we checked for an increase before comparing plans?**

Move the complete check for a higher completed count above the plan comparison. Move its return with it. Run once, read the first failure, then restore the original order and run again.

**In your editor** · Move the line containing `return "advanced";` above the one returning `"replanned"`. Rebuild each time. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

**Check your answer.** The first three use the same plan. Case 4 reaches the new first check and reports advanced. The test expected replanned, so it stops. Once you restore the order, the five cases pass again. Check the exit status immediately after each run.

![A check for progress ran before the check for a new plan.](practice.svg)

**If you get stuck.** The count is increased before comparison, so the first trial is numbered one. Leave the expected strings unchanged.

Keep the expected answers independent of the function under examination.

[Previous lesson](../039/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../041/lesson.md)
