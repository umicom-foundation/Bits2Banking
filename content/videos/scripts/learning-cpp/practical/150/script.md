<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/150/script.md

PURPOSE:
  Present the C++ demonstration. Find lines containing either word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 150 · Find lines containing either word

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson150.cpp](lesson150.cpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson150.cpp -o lesson150.exe
.\lesson150.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson150.cpp -o lesson150
./lesson150
```

## 0:00–0:34 · Keep every marked column

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, do I have to do two separate searches if I’m happy to find either word?

**Sammy.** Let’s keep both lists from the last example. This time put a mark under a number if you can find it on at least one row. I’m going to pause when we reach three because that’s where people often count an extra result.

## 0:34–1:23 · Keep a line if either list has it

*Zoom in on @image1. Make four columns labelled 1 to 4. Mark the first row at 1, 3 and 4. Mark the second at 2, 3 and 4. For each column ask whether you made a mark in either row. Copy that number to the result once. Compare the result with the intersection. Which two additional line numbers do you have?*

![Lines 3 and 4 occur in both sets. Each appears once in the union.](trace.svg)

**Islam.** There are three numbers on each row. Why don’t we get six answers?

**Sammy.** Count the marks and you’ll get six. Now count the columns with a mark in them. There are only four. Line three contains both words and so does line four. Opening either of those lines twice wouldn’t show us anything new.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson150.cpp`.*

```cpp
std::set_union(a.begin(), a.end(), b.begin(), b.end(),
```

**Islam.** Where does std::set_union put the results in C++?

**Sammy.** The first four arguments describe the two sorted inputs. Look at the last argument. It’s an inserter connected to our result set. As the algorithm finds a number to keep, that’s where it writes it. We can still read both inputs afterwards.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson150.cpp and the expected result.](screen.svg)

```text
Line 1
Line 2
Line 3
Line 4
```

**Sammy.** There are four results this time. We had two when we asked for both words. Can you point to the lines we’ve gained? One came from the first list and the other came from the second.

## 2:33–3:40 · Try the change

**Islam.** What if every number in the second set is already in the first?

*On @image1 change the example. Change the second set to contain only `3, 4`. Compare the two sets. Which result has lost its only source? Save, compile and run again.*



![Practice mock-up. Line 2 disappears because it came from the second set alone.](practice.svg)

```plaintext
Line 1
Line 3
Line 4
```

**Sammy.** Take two out of the second set. Three is still in the first one. So is four. The second set has no extra line to contribute. Our result now looks exactly like the first set, and that’s what I’d expect.

**Sammy.** Give both sets exactly the same numbers. Then try to tell me how many results you’d see if you asked for both words instead.

## Files for the demonstration

**lesson150.cpp**

```cpp
#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>

int main() {
    std::set<int> a{1, 3, 4}, b{2, 3, 4}, hits;
    std::set_union(a.begin(), a.end(), b.begin(), b.end(),
                        std::inserter(hits, hits.end()));
    for (int hit : hits) std::cout << "Line " << hit << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../149/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../151/script.md)
