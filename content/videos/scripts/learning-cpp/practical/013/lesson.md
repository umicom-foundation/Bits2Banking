<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/013/lesson.md

PURPOSE:
Teach An early return in a C++ function with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Return a checked remainder

[Recording script](script.md) · [Source file](lesson13.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**The plan says four checks, but the report shows minus one left. What happened?**

Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 1. Validate the two counts

Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends.

![One plan, three different outcomes](trace.svg)

**An early return in a C++ function**

The function takes two integers by value. Follow the condition from left to right. The two vertical bars mean that any one of the three problems is enough to reject the pair.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson13.cpp` in your editor.

```cpp
#include <iostream>
#include <initializer_list>
int remaining(int plan, int done) {
    if (plan < 0 || done < 0 || done > plan) {
        return -1;
    }
    return plan - done;
}

int main()
{
    for (int done : {3, 4, 5}) {
        std::cout << remaining(4, done) << '\n';
    }
    return 0;
}
```

**Can both return statements run during one call?**

Trace `remaining(4, 5)`. The test `done > plan` is true, so `return -1;` ends this call. Now trace `remaining(4, 4)`. All three tests are false. We reach the subtraction and get zero. Here zero means the work is complete. We use −1 to flag a pair of counts we cannot accept.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson13.cpp -o lesson13.exe
.\lesson13.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson13.cpp -o lesson13
./lesson13
```

![C++ editor and PowerShell mock-up for `lesson13.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
1
0
-1
```

A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 5. Try one change

Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

**In your editor** · Call `remaining(0, 0)` and `remaining(0, 1)` in two `std::cout` statements in place of the loop.

**Check your answer.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks.

**If you get stuck.** Use an int return type. An unsigned result cannot represent the refusal value of minus one as a negative number.

A caller can display a warning for minus one without confusing it with a completed report.

**Further practice** · [Check a language boundary with explicit cases](../../../../../lessons/03-native-code/learning-cpp/06-test-a-language-boundary.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../012/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../014/lesson.md)
