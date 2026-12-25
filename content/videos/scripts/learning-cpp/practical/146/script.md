<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/146/script.md

PURPOSE:
  Present the C++ demonstration. Keep each line number once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 146 · Keep each line number once

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson146.cpp](lesson146.cpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson146.cpp -o lesson146.exe
.\lesson146.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson146.cpp -o lesson146
./lesson146
```

## 0:00–0:34 · One entry per line number

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, I’ve got a list of places to look in the report. Why has line four come up twice?

**Sammy.** You might have found two words on that line. Before we display the results I’d like to keep each line number just once. I’m going to put the numbers on the screen in the order we received them. Watch the second four.

## 0:34–1:23 · Add the same line twice

*Zoom in on @image1. Start with an empty set. Insert 4. Write down what the set contains. Insert 2. Write the two members in ascending order for display. Insert 4 again. Check whether the set gained another member. Count the numbers you would print.*

![The second 4 leaves the set unchanged. The display puts line 2 before line 4.](trace.svg)

**Adam.** If I add four twice and the second one disappears, have we lost a result?

**Sammy.** Think about what I’m asking you to open. It’s line four in the same file. There’s only one place to go. If I wanted the number of occurrences I’d keep a count too. Here I only need to know which lines to visit.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson146.cpp`.*

```cpp
lines.insert(number);
```

**Adam.** What does C++ do on the second call to insert four?

**Sammy.** The set already has a member with that value. We end up with exactly the members we had before that call. When we go through this set using its usual ordering we get the smaller number first, even though we added it second.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson146.cpp and the expected result.](screen.svg)

```text
Line 2
Line 4
```

**Sammy.** Read the two numbers back to me. We put four in first, yet the two is at the top of the display. Keeping one copy and deciding what comes first are two separate jobs. Have a look at how the program does both.

## 2:22–3:24 · Try the change

**Adam.** Where will a three appear if we add it just before the last four?

*On @image1 change the example. Insert `3` before the last 4 in the sequence `4, 2, 4`. Write the distinct numbers in ascending order. Save, compile and run again.*



![Practice mock-up. The new number adds one result. The repeated four adds none.](practice.svg)

```plaintext
Line 2
Line 3
Line 4
```

**Sammy.** Let’s add it and see. We’ve still got the two and the four. Three wasn’t there before, so now we have three distinct line numbers. We display them in order even though the first number we inserted was four.

**Sammy.** Try giving it the same number three times. If you see one line you can tell me which job the set has done for us.

## Files for the demonstration

**lesson146.cpp**

```cpp
#include <iostream>
#include <set>

int main() {
    std::set<int> lines;
    for (int number : {4, 2, 4}) {
        lines.insert(number);
    }
    for (int number : lines) std::cout << "Line " << number << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../145/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../147/script.md)
