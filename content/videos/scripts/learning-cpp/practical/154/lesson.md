<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/154/lesson.md

PURPOSE:
  Guide learners through the C++ example. Test the index with known answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 154 · Test the index with known answers

[Video script](script.md) · [lesson154.cpp](lesson154.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](../148/word_index.hpp) · [match_lines.hpp](../152/match_lines.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can a search return the correct count and the wrong line?**

A **test case** pairs a request with the exact set of line numbers you expect. This small report includes a repeated word in two different cases, an empty line and a line that contains both words. Work out the answers independently of the program.

## 1. Check which lines came back

1. Number the lines from 1. `value VALUE` is one line. Leave line 2 blank. Put `expected value` on line 3 and `expected` on line 4.
2. Write the hits for `value` as 1 and 3. Write the hits for `expected` as 3 and 4. Work out the result of each rule.
3. Compare the expected set with the actual set in each row. Stop at the first difference. Report which mode failed.

![The only line containing both words is line 3. The tests compare complete sets.](trace.svg)

**Wouldn’t checking how many lines came back be enough?**

Look at the answer to all. There should be one line and it should be line three. Suppose I accidentally send you to line four. You’ve still got one answer, but the word value isn’t on that line. That’s a mistake a count alone would miss.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp), [word_index.hpp](../148/word_index.hpp) and [match_lines.hpp](../152/match_lines.hpp) in that folder. Keep these files side by side. Create `lesson154.cpp` in the practice folder. Type the example or open [lesson154.cpp](lesson154.cpp).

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

**Read this line again**

```cpp
if (actual != test.expected) {
```

**What does C++ compare when the two sets meet that inequality operator?**

It checks the sets for equality and we take the failure path when they differ. Two sets can have the same size and still contain different numbers. This comparison lets us catch that mistake with a single condition.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson154.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
3 cases passed
```

The program reaches `3 cases passed` only after all three sets match. The expected answers are written down independently. If you used the search function to fill both sides of the comparison, the same mistake could appear on both sides.

## 5. Try a change

**Can we check that it really notices the difference between three and four?**

1. In the `all` test change the sole expected line number from `3` to `4`.
2. Leave the input and the two other tests unchanged. Both sets still have one member.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Equal counts can hide a wrong line number.](practice.svg)

**Expected output after the change**

```plaintext
Failed all
```

Let’s deliberately change the answer we said we expected. Leave the search code and the original messages exactly as they are. The number of results hasn’t changed, but the line is wrong. Look for the name of the rule that spotted it.

**One more check.** Restore the expected 3. Check for `3 cases passed` again. Now temporarily put a word on line 2 and predict which tests would change if that word were `value`.

### Check your prediction about the blank line

After restoring the original expected answers, replace the empty string on line 2 of the input with `"value"`. Now `value` occurs on lines 1, 2 and 3. The other word still occurs on 3 and 4.

| Rule | Original answer | Answer with the new line |
| --- | --- | --- |
| `all` | 3 | 3 |
| `any` | 1, 3, 4 | 1, 2, 3, 4 |
| `without` | 1 | 1, 2 |

The program stops at the first failure. You should see `Failed any`. Update the expected numbers for `any` and run again. You should now see `Failed without`. Correct the last expectation too. The next run should report `3 cases passed`. Restore the original input and answers together when you finish.

In C++, compile again after each edit. Change the numbers inside the inner braces for each case.

## If you get a different result

Read the exit status immediately after the run with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. The deliberate failure should give 1. Restoring the original test should give 0.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson154.cpp`.

[Previous lesson](../153/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../155/lesson.md)
