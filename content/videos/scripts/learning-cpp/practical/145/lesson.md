<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/145/lesson.md

PURPOSE:
  Guide learners through the C++ example. Count words with a map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 145 · Count words with a map

[Video script](script.md) · [lesson145.cpp](lesson145.cpp) · [terms.hpp](../143/terms.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we count every word without choosing a search term first?**

A **map** stores a value under a key. Here the key is a word and the value is the number of times we’ve read it. Python calls this structure a **dictionary**. You can trace it with a two-column table.

## 1. Update the count under the same key

1. Read `expected value expected`. Write `expected` in the first column and 1 beside it.
2. For `value` start a second row. Give it a count of 1 as well.
3. When you see `expected` again, find its existing row. Change 1 to 2. How many rows are in the table now?

![The three words create two keys. The second expected changes its count from one to two.](trace.svg)

**Why don’t we just keep the words in a list and count them afterwards?**

We could do that. Suppose I ask for the count of each word. With this table, as soon as I read a word I know which count to update. When I reach the end I can read the answers straight off the page.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp) in that folder. Create `lesson145.cpp` in the practice folder. Type the example or open [lesson145.cpp](lesson145.cpp).

**lesson145.cpp**

```cpp
#include <iostream>
#include <map>
#include "terms.hpp"

int main() {
    std::map<std::string, int> counts;
    for (const auto& word : search::words("expected value expected")) {
        ++counts[word];
    }
    for (const auto& [word, count] : counts)
        std::cout << word << " " << count << '\n';
    return 0;
}
```

**Read this line again**

```cpp
++counts[word];
```

**What happens when `counts[word]` sees a new word in C++?**

A new entry is inserted for us. The count is an integer and starts at zero. The two plus signs increase it to one. The next time we see the same word, the entry is already there and we increase the number we saved.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson145.cpp -o lesson145.exe
.\lesson145.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson145.cpp -o lesson145
./lesson145
```

![Editor and PowerShell mock-up showing lesson145.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
expected 2
value 1
```

Two different words give two entries. Add the two counts. Their sum, 3, should equal the number of words the scanner found. This is a quick way to notice a skipped or double-counted word.

## 5. Try a change

**If I add another word at the end, will you print it last?**

1. Add ` end` inside the quotation marks after the last `expected`.
2. Predict where `end` will appear in an alphabetical list.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The last word added is the first one printed.](practice.svg)

**Expected output after the change**

```plaintext
end 1
expected 2
value 1
```

I’ll add the word end after everything else. Now compare the order in which we read the words with the order in which we printed them. We’ve chosen to display the keys alphabetically. That puts end before expected.

**One more check.** Append ` VALUE` instead. You should get `expected 2` and `value 2`. The extra occurrence changes one count without adding a key.

## If you get a different result

If each count is 1, look for a map created inside the loop. The same map has to last for the entire line.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson145.cpp`.

[Previous lesson](../144/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../146/lesson.md)
