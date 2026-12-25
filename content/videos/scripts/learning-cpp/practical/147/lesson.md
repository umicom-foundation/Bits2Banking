<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/147/lesson.md

PURPOSE:
  Guide learners through the C++ example. Group line numbers by word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 147 · Group line numbers by word

[Video script](script.md) · [lesson147.cpp](lesson147.cpp) · [terms.hpp](../143/terms.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we get from a word to the lines that contain it?**

An **inverted index** lets you start with a word and find its locations. Think of the index at the back of a book. In this example each word points to a set of line numbers. The numbers printed inside the messages are part of the text.

## 1. Turn the report into a word index

1. Number the three sample messages from 1. Circle the first word of each message. Which two lines begin with `col`?
2. When you read a word for the first time, give it an empty set. Add the current line number to that set.
3. Look up the entry for `col`. Read its numbers in order. Compare them with the two circles on your page.

![The word col points to lines 1 and 3. The word value points to lines 1 and 2.](trace.svg)

**The message starts with col three. Why are you putting a one beside col?**

I’m counting lines in this sample. The first message happens to be telling us about column three in an earlier calculation. Here it’s on the first line of our report. That’s where I’ll send you if you want to read the message again.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp) in that folder. Create `lesson147.cpp` in the practice folder. Type the example or open [lesson147.cpp](lesson147.cpp).

**lesson147.cpp**

```cpp
#include <iostream>
#include <map>
#include <set>
#include "terms.hpp"

int main() {
    std::vector<std::string> lines{
        "col 3 expected value", "end expected value", "col 3 division by zero"
    };
    std::map<std::string, std::set<int>> index;
    int number = 0;
    for (const auto& line : lines) {
        ++number;
        for (const auto& word : search::words(line))
            index[word].insert(number);
    }
    for (int hit : index.at("col")) std::cout << "Line " << hit << '\n';
    return 0;
}
```

**Read this line again**

```cpp
index[word].insert(number);
```

**How does the C++ expression know which set to insert into?**

Start at the square brackets. The word selects one entry in the map. If that word is new, the entry begins with an empty set. The call to insert adds this line number to that particular set. The other words keep their own numbers.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson147.cpp -o lesson147.exe
.\lesson147.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson147.cpp -o lesson147
./lesson147
```

![Editor and PowerShell mock-up showing lesson147.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 3
```

The entry for `col` contains 1 and 3. Each word can have its own set. The code at the end of this example assumes the requested word is present. Lesson 148 handles words that were never indexed.

## 5. Try a change

**Can we look up a second word without reading all three lines again?**

1. In the final loop change just the key `"col"` to `"value"`.
2. Mark the two lines containing that word. Leave all three input lines untouched.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The same index answers a second question.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 2
```

Once we’ve filled the table, yes. Point to value. It’s on the first line and the second. We only need to look at that one entry. In this short demonstration we’ll edit the last lookup and run again to show you the other answer.

**One more check.** Try the key `"zero"`. Expect `Line 3`. Try `"expected"` and expect lines 1 and 2. Use one of the existing keys here.

## If you get a different result

If the first line is numbered 0, check when the line number advances. The first message should be numbered 1. If you used a missing word, return to `col` and continue to lesson 148.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson147.cpp`.

[Previous lesson](../146/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../148/lesson.md)
