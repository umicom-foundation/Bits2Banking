<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/038/lesson.md

PURPOSE:
  Teach the C++ exercise “Check the plan before comparing”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 038 · Check the plan before comparing

[Video script](script.md) · [lesson38.cpp](lesson38.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we finish another check and still have more work left?**

The number left tells us how far we are from the current plan. A change in that number can have two causes. Look at both the plan and the completed count to see what happened.

## 1. A plan is part of the comparison

Make two columns for the same name. Put 4 planned and 3 done in the first column. Put 6 planned and 4 done in the second. Work out each remainder separately.

![Four checks with three done leave one. Six with four done leave two.](trace.svg)

## 2. Compare members of two structs

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Read `Counts before{4, 3}` in the same order as the members of `Counts`. It gives the earlier plan first and the completed count second. Leave those labels in view when you read the two subtractions.

Create `lesson38.cpp` in your editor. Type the complete program or open [lesson38.cpp](lesson38.cpp).

```cpp
#include <iostream>

struct Counts {
    int plan;
    int done;
};

int main() {
    const Counts before{4, 3};
    const Counts after{6, 4};
    std::cout << "Left before " << before.plan - before.done << '\n';
    std::cout << "Left after " << after.plan - after.done << '\n';
    if (after.plan != before.plan) {
        std::cout << "Plan changed\n";
    } else {
        std::cout << "Same plan\n";
    }
    return 0;
}
```

Point to the new completed count. It went up by one. Now move to the new plan. That went up by two. Subtract the numbers within each column before you compare the two answers.

**Do we need parentheses around the subtraction in that output line?**

The subtraction is evaluated before the stream insertion operator, so the stream receives the difference. If you prefer, add parentheses around that calculation. Look at the decision below it. We compare the two plan members directly. The printed differences are for the reader.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson38.cpp -o lesson38.exe
.\lesson38.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson38.cpp -o lesson38
./lesson38
```

![C++ editor and PowerShell mock-up with the expected result for lesson38.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Left before 1
Left after 2
Plan changed
```

We had one check left and now we have two. The program reports Plan changed. That tells the reader to look at both counts before drawing a conclusion from the larger remainder.

## 5. Try a change

**Can I change the plan without changing the remaining amount?**

Give the later row a plan of 5 and keep its completed count at 4. Leave the earlier row alone.

**In your editor** · Use `const Counts after{5, 4};`.

**Check your answer.** Both columns now leave one. The plan still changed from four to five. If we saved only the remainder, those two different rows would have looked identical. That’s why the program compares the original plans as well.

![Equal remainders can hide different plans.](practice.svg)

**If you get stuck.** Keep plan first and done second in both brace lists. The compiler sees two integers either way and cannot detect that you reversed their meanings.

Next we’ll decide what to print when more than one number changes at once.

[Previous lesson](../037/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../039/lesson.md)
