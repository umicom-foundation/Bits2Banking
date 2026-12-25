<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/013/script.md

PURPOSE:
Present An early return in a C++ function with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 013 · Return a checked remainder

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson13.cpp](lesson13.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · When is zero a valid result?

*Sammy opens the source in the office editor. A second pane holds the three completed counts. Use @image1 for the screen.*

**Islam.** The plan says four checks, but the report shows minus one left. What happened?

**Sammy.** Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Underline the two fours. Hide the last column until the second comparison is clear.*

![One plan, three different outcomes](trace.svg)

**Sammy.** Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends. The function takes two integers by value. Follow the condition from left to right. The two vertical bars mean that any one of the three problems is enough to reject the pair.

## 1:04–1:54 · Validate the two counts

**Islam.** I see two return statements. Can the same call reach both?

**Sammy.** The return statement immediately hands one integer back to the caller. If the check accepts the pair, execution reaches the subtraction. The loop tries three calls with the plan fixed at four.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
int remaining(int plan, int done) {
```

![C++ editor and PowerShell mock-up for `lesson13.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
1
0
-1
```

**Sammy.** A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 1:54–2:42 · Change one input

**Islam.** How do I know the zero in the middle really is a good answer?

**Sammy.** Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

*Editor cue · Call `remaining(0, 0)` and `remaining(0, 1)` in two `std::cout` statements in place of the loop.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks. A caller can display a warning for minus one without confusing it with a completed report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../014/script.md)
