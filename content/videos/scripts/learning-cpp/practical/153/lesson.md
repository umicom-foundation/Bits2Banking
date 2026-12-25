<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/153/lesson.md

PURPOSE:
  Guide learners through the C++ example. Show the matching text in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 153 · Show the matching text in context

[Video script](script.md) · [lesson153.cpp](lesson153.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](../148/word_index.hpp) · [match_lines.hpp](../152/match_lines.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show the original message beside a matching line number?**

Keep the original lines in order while you build the index. The index answers **where** the match is. The list of lines answers **what** was written there. These examples count file lines from 1 and list positions from 0.

## 1. Return to the original text

1. Copy the four messages from the example. The second string is empty. Leave that row in your list.
2. Mark the lines containing `expected` and the lines containing `col`. In `all` mode the only shared line is 1.
3. Subtract 1 from that line number to find position 0 in the stored list. Display the line number followed by the original message.

![The empty second line keeps its place. The word expected occurs on lines 1 and 3.](trace.svg)

**Why go back to the original line? Couldn’t you just print the words in the index?**

Have a look at the first message. Can you see the three after col? We left digits out of our word index. We also changed capital letters to lowercase. To show you exactly what was written I need to go back to the text we saved.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp), [word_index.hpp](../148/word_index.hpp) and [match_lines.hpp](../152/match_lines.hpp) in that folder. Keep these files side by side. Create `lesson153.cpp` in the practice folder. Type the example or open [lesson153.cpp](lesson153.cpp).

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

**Read this line again**

```cpp
std::cout << n << " | " << lines.at(n - 1) << '\n';
```

**What keeps the C++ position from going below zero when we subtract one?**

Our builder starts counting lines at one and only stores numbers that came from this vector. The search can only select from those numbers. That makes the first position zero. We also use at, which checks that the requested position is inside the vector.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson153.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
1 | col 3 expected value
```

The number before the vertical bar is the physical line in our list. Everything after the bar comes from the original string. In the first result the 3 is a column in the calculator’s input.

## 5. Try a change

**Can you find the message about an expected value that doesn’t give a column?**

1. Change only the mode from `"all"` to `"without"`.
2. Find the line with `expected` and no `col`. Include the empty row when counting.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A blank line still occupies a position in the file.](practice.svg)

**Expected output after the change**

```plaintext
3 | end expected value
```

Keep expected as the first word. We’ll exclude the lines that contain col. That leaves the message at the end of an expression. Count the blank row when you go back to the list. It’s on line three even though it’s only the second message with words in it.

**One more check.** Change the mode to `"any"`. You should see lines 1, 3 and 4. The second row has no indexed words but still counts towards the numbering.

## If you get a different result

If you land on the line following the match, subtract one when reading the original list. Leave the number you display unchanged.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson153.cpp`.

[Previous lesson](../152/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../154/lesson.md)
