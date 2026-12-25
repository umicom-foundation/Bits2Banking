<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/035/lesson.md

PURPOSE:
  Teach the C++ exercise “Read the sign of a change”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 035 · Read the sign of a change

[Video script](script.md) · [lesson35.cpp](lesson35.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can positive counts produce a negative change?**

Now we have two versions of the same report. Write can appear once in each. The **change** is the later completed count minus the earlier one. Positive, zero and negative tell us which way the count moved.

## 1. Earlier and later readings

Draw three arrows on paper. Go from 3 to 4, from 4 to 4 and from 4 to 2. Count how far each arrow moves and in which direction.

![Subtract the earlier count from the later count.](trace.svg)

## 2. Return a signed integer

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The name `int` here means a signed whole number. It allows a result below zero. Keep the example counts in the range 0 to 999, the range accepted by our file reader.

Create `lesson35.cpp` in your editor. Type the complete program or open [lesson35.cpp](lesson35.cpp).

```cpp
#include <iostream>

int change(int before, int after) {
    return after - before;
}

int main() {
    std::cout << change(3, 4) << '\n';
    std::cout << change(4, 4) << '\n';
    std::cout << change(4, 2) << '\n';
    return 0;
}
```

Trace the first call from the arguments to the subtraction. Four minus three gives one. The second call starts and ends at four. For the last one, move left two places. Which sign should we expect?

**Why are we using int if the completed counts can never be negative?**

The inputs are small and nonnegative, but the result has a direction. Both operands here are signed integers. With two unsigned operands of the same unsigned int type, subtracting four from two would wrap to a large positive value. Our counts stay between zero and 999.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson35.cpp -o lesson35.exe
.\lesson35.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson35.cpp -o lesson35
./lesson35
```

![C++ editor and PowerShell mock-up with the expected result for lesson35.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
1
0
-2
```

One means the newer report shows one more completed check. Zero means the counts agree. Minus two means the newer report shows two fewer. The numbers alone can’t tell us the reason for the correction.

## 5. Try a change

**What if I accidentally read the files in the opposite order?**

Reverse just the last pair. Compare 2 followed by 4 instead of 4 followed by 2.

**In your editor** · Change the last call to `change(2, 4)`.

**Check your answer.** The first two answers stay at one and zero. The last one changes from minus two to plus two. If you ever doubt the sign, try a change whose direction you already know and check which value came first.

**If you get stuck.** Check both parameter types before investigating the output stream. Assigning a result after an unsigned subtraction is too late to change how that expression was evaluated.

A difference is meaningful only when the two numbers describe the same check.

[Previous lesson](../034/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../036/lesson.md)
