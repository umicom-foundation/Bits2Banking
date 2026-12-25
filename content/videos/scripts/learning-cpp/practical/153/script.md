<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/153/script.md

PURPOSE:
  Present the C++ demonstration. Show the matching text in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 153 · Show the matching text in context

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson153.cpp](lesson153.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](../148/word_index.hpp) · [match_lines.hpp](../152/match_lines.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson153.cpp -o lesson153.exe
.\lesson153.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson153.cpp -o lesson153
./lesson153
```

## 0:00–0:34 · Read the original message

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, can you show me the actual message as well as the line number?

**Sammy.** Of course. I’m going to leave the original messages open on the left. On the right we’ve got the index we just built. Watch where I go after the index has given me a number. We’ll need both sides of the screen.

## 0:34–1:23 · Return to the original text

*Zoom in on @image1. Copy the four messages from the example. The second string is empty. Leave that row in your list. Mark the lines containing `expected` and the lines containing `col`. In `all` mode the only shared line is 1. Subtract 1 from that line number to find position 0 in the stored list. Display the line number followed by the original message.*

![The empty second line keeps its place. The word expected occurs on lines 1 and 3.](trace.svg)

**Islam.** Why go back to the original line? Couldn’t you just print the words in the index?

**Sammy.** Have a look at the first message. Can you see the three after col? We left digits out of our word index. We also changed capital letters to lowercase. To show you exactly what was written I need to go back to the text we saved.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson153.cpp`.*

```cpp
std::cout << n << " | " << lines.at(n - 1) << '\n';
```

**Islam.** What keeps the C++ position from going below zero when we subtract one?

**Sammy.** Our builder starts counting lines at one and only stores numbers that came from this vector. The search can only select from those numbers. That makes the first position zero. We also use at, which checks that the requested position is inside the vector.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson153.cpp and the expected result.](screen.svg)

```text
1 | col 3 expected value
```

**Sammy.** Read the result on either side of that vertical bar. Before it we’ve got the line number. After it there’s the original message, right down to the column number we left out when we split the words.

## 2:33–3:40 · Try the change

**Islam.** Can you find the message about an expected value that doesn’t give a column?

*On @image1 change the example. Change only the mode from `"all"` to `"without"`. Find the line with `expected` and no `col`. Include the empty row when counting. Save, compile and run again.*



![Practice mock-up. A blank line still occupies a position in the file.](practice.svg)

```plaintext
3 | end expected value
```

**Sammy.** Keep expected as the first word. We’ll exclude the lines that contain col. That leaves the message at the end of an expression. Count the blank row when you go back to the list. It’s on line three even though it’s only the second message with words in it.

**Sammy.** Switch to any and read the numbers down the left. If the last one comes out as three, check whether you kept that empty second row.

## Files for the demonstration

**lesson153.cpp**

```cpp
#include <iostream>
#include "word_index.hpp"
#include "match_lines.hpp"

int main() {
    std::vector<std::string> lines{
        "col 3 expected value", "", "end expected value", "col 3 division by zero"
    };
    auto index = search::build(lines);
    auto a = search::lookup(index, "expected");
    auto b = search::lookup(index, "col");
    auto hits = search::combine(a, b, "all");
    for (auto n : hits)
        std::cout << n << " | " << lines.at(n - 1) << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../152/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../154/script.md)
