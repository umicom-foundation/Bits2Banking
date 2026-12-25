<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/144/script.md

PURPOSE:
  Present the C++ demonstration. Count occurrences and matching lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 144 · Count occurrences and matching lines

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson144.cpp](lesson144.cpp) · [terms.hpp](../143/terms.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson144.cpp -o lesson144.exe
.\lesson144.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson144.cpp -o lesson144
./lesson144
```

## 0:00–0:34 · One matching line can contain several hits

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Sammy, the editor says three matches, but it’s only taken me to one line. Is that right?

**Sammy.** Let me show you how that can happen. I’ll use the word value several times on the same line. Keep an eye on the middle one. I’ve typed it in capitals. We’ll see whether the program recognises it as well.

## 0:34–1:23 · Count words first, then count lines

*Zoom in on @image1. Write `value, VALUE, expected value`. Convert it into four lowercase words. Keep the original line together. Start at zero. Add one every time a complete word matches `value`. Do nothing when you reach `expected`. Only after the loop, look at the count. A positive number means the current line should appear once.*

![Three occurrences of value share one line. The word expected occurs once.](trace.svg)

**Islam.** Wouldn’t it be easier to print the line every time we find the word?

**Sammy.** Let’s imagine we do that here. I’d show you the same line three times. You’d probably go looking for three different places in the file. Instead, I count as I go and wait until I’ve finished the line before deciding whether to show it.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson144.cpp`.*

```cpp
if (word == target) ++count;
```

**Islam.** Does C++ compare the letters or the locations of the two strings?

**Sammy.** Here we have two standard strings. The equality operator checks their contents. A longer word starting with the right letters still fails the comparison. You can see that when we try a shorter search term in a moment.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson144.cpp and the expected result.](screen.svg)

```text
Occurrences 3
Matching lines 1
```

**Sammy.** Look at the two labels beside the numbers. If you’re changing a word in the editor you’ll want to know about all three places. If you’re opening the report, that one line shows you all of them.

## 2:22–3:24 · Try the change

**Islam.** If I leave out the last two letters of value, will I still find it?

*On @image1 change the example. Change only `target` from `"value"` to `"val"`. Compare the complete words. Is any one of them exactly three letters long? Save, compile and run again.*



![Practice mock-up. A partial spelling does not match a whole word.](practice.svg)

```plaintext
Occurrences 0
Matching lines 0
```

**Sammy.** Have a look at the words the scanner returned. There are three copies of value and one copy of expected. None of those four words is val. That’s the difference you can see when you go back to the first search we tried.

**Sammy.** Now try the word expected. For that word the two counts should agree. See if you can explain why using just the original line.

## Files for the demonstration

**lesson144.cpp**

```cpp
#include <iostream>
#include "terms.hpp"

int main() {
    std::string line = "value, VALUE, expected value";
    std::string target = "value";
    int count = 0;
    for (const auto& word : search::words(line)) {
        if (word == target) ++count;
    }
    std::cout << "Occurrences " << count << '\n';
    std::cout << "Matching lines " << (count > 0 ? 1 : 0) << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../143/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../145/script.md)
