<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/154/script.md

PURPOSE:
  Present the C++ demonstration. Test the index with known answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 154 · Test the index with known answers

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson154.cpp](lesson154.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](../148/word_index.hpp) · [match_lines.hpp](../152/match_lines.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson154.cpp -o lesson154.exe
.\lesson154.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson154.cpp -o lesson154
./lesson154
```

## 0:00–0:34 · Check the numbers as well as the count

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I’ve got the right number of results. Can we say the search is working?

**Sammy.** Before we say that, let’s check which lines came back. I’ll write down three questions and you give me the actual line numbers you’d expect for each one. We’ll keep your answers separate from the ones the program works out.

## 0:34–1:23 · Check which lines came back

*Zoom in on @image1. Number the lines from 1. `value VALUE` is one line. Leave line 2 blank. Put `expected value` on line 3 and `expected` on line 4. Write the hits for `value` as 1 and 3. Write the hits for `expected` as 3 and 4. Work out the result of each rule. Compare the expected set with the actual set in each row. Stop at the first difference. Report which mode failed.*

![The only line containing both words is line 3. The tests compare complete sets.](trace.svg)

**Sara.** Wouldn’t checking how many lines came back be enough?

**Sammy.** Look at the answer to all. There should be one line and it should be line three. Suppose I accidentally send you to line four. You’ve still got one answer, but the word value isn’t on that line. That’s a mistake a count alone would miss.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson154.cpp`.*

```cpp
if (actual != test.expected) {
```

**Sara.** What does C++ compare when the two sets meet that inequality operator?

**Sammy.** It checks the sets for equality and we take the failure path when they differ. Two sets can have the same size and still contain different numbers. This comparison lets us catch that mistake with a single condition.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson154.cpp and the expected result.](screen.svg)

```text
3 cases passed
```

**Sammy.** We’ve checked all three questions. Now I’d like you to think about the checker itself. What could we change so that we’d know for certain whether it looks at every line number?

## 2:33–3:40 · Try the change

**Sara.** Can we check that it really notices the difference between three and four?

*On @image1 change the example. In the `all` test change the sole expected line number from `3` to `4`. Leave the input and the two other tests unchanged. Both sets still have one member. Save, compile and run again.*



![Practice mock-up. Equal counts can hide a wrong line number.](practice.svg)

```plaintext
Failed all
```

**Sammy.** Let’s deliberately change the answer we said we expected. Leave the search code and the original messages exactly as they are. The number of results hasn’t changed, but the line is wrong. Look for the name of the rule that spotted it.

**Sammy.** Put the three back and run the check once more. Then look at the blank second row and tell me what would change if I typed value there.

*On @image1 highlight the two cases that need to include line 2. Pause at the first failing case, `any`. Explain that execution stops there, so the `without` failure appears only after the first expectation is corrected.*

## Files for the demonstration

**lesson154.cpp**

```cpp
#include <iostream>
#include "word_index.hpp"
#include "match_lines.hpp"

int main() {
    auto index = search::build({"value VALUE", "", "expected value", "expected"});
    auto a = search::lookup(index, "value");
    auto b = search::lookup(index, "expected");
    struct Case { std::string mode; search::Lines expected; };
    Case tests[] = {{"all", {3}}, {"any", {1, 3, 4}}, {"without", {1}}};
    for (const auto& test : tests) {
        auto actual = search::combine(a, b, test.mode);
        if (actual != test.expected) {
            std::cout << "Failed " << test.mode << '\n';
            return 1;
        }
    }
    std::cout << "3 cases passed\n";
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../153/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../155/script.md)
