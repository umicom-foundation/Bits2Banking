<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/035/script.md

PURPOSE:
  Demonstrate the C++ exercise “Read the sign of a change”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 035 · Read the sign of a change

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson35.cpp](lesson35.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Earlier and later readings

*At the office workstation, Islam points to @image1. Point at the tail of each arrow before its head. Trace the last arrow from right to left.*

**Islam.** Both reports have positive counts. How did we get a negative answer?

**Sammy.** The result tells us how much the count moved. Put the earlier figure on the left and the later one on the right. We’ll always subtract the earlier figure from the later one. That gives the sign a consistent meaning.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw three arrows on paper. Go from 3 to 4, from 4 to 4 and from 4 to 2. Count how far each arrow moves and in which direction.*

![Subtract the earlier count from the later count.](trace.svg)

**Sammy.** Trace the first call from the arguments to the subtraction. Four minus three gives one. The second call starts and ends at four. For the last one, move left two places. Which sign should we expect?

## 1:07–2:13 · Return a signed integer

**Islam.** Why are we using int if the completed counts can never be negative?

**Sammy.** The inputs are small and nonnegative, but the result has a direction. Both operands here are signed integers. With two unsigned operands of the same unsigned int type, subtracting four from two would wrap to a large positive value. Our counts stay between zero and 999.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
return after - before;
```

![C++ editor and PowerShell mock-up with the expected result for lesson35.cpp](screen.svg)

```text
1
0
-2
```

**Sammy.** One means the newer report shows one more completed check. Zero means the counts agree. Minus two means the newer report shows two fewer. The numbers alone can’t tell us the reason for the correction.

## 2:13–3:09 · Try the change

**Islam.** What if I accidentally read the files in the opposite order?

**Sammy.** Reverse just the last pair. Compare 2 followed by 4 instead of 4 followed by 2.

*Wait for an answer. Change the last call to `change(2, 4)`.*

**Sammy.** The first two answers stay at one and zero. The last one changes from minus two to plus two. If you ever doubt the sign, try a change whose direction you already know and check which value came first. A difference is meaningful only when the two numbers describe the same check.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../034/script.md) · [Recording guide](../index.md) · [Next script](../036/script.md)
