<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/091/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 091 · Keep separate calculations independent

[Video script](script.md) · [lesson91.cpp](lesson91.cpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the middle line failed. Can we still use the answer from the last line?
Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.
-->

**How can we count failures without dropping an answer of zero?**

We’ll evaluate three lines independently. A fresh stack belongs to each call. We want to keep every successful answer in order and count the failures.

## 1. Keep a valid zero

1. Evaluate `4 6 +`. Save 10 as the first answer.
2. Evaluate `7 0 /`. The division fails, so leave the answer list alone.
3. Evaluate `7 7 -`. Save 0. You now have two answers from three expressions.

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?**

Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 2. Collect successful answers

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md). Keep it beside [lesson91.cpp](lesson91.cpp) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "postfix.hpp"

int main() {
    const std::vector<std::string> lines{"4 6 +", "7 0 /", "7 7 -"};
    std::vector<long long> answers;
    for (const auto& line : lines) {
        auto result = postfix::evaluate(line);
        if (result.ok()) answers.push_back(result.value);
    }
    for (auto value : answers) std::cout << "Answer " << value << '\n';
    std::cout << "Errors " << lines.size() - answers.size() << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (result.ok()) answers.push_back(result.value);
```

`lines` holds the inputs. `answers` starts empty. `push_back` appends the current value only when the result is valid. The second loop visits the saved answers in order.

**Why make a new stack when we already have a vector for the answers?**

Look at their lifetimes. The vector stays in `main` while we read all three lines. The stack lives inside one call to the evaluator. It disappears when that call returns, so numbers left by a failed expression can’t reach the next one.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson91.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson91.cpp -o lesson91.exe
.\lesson91.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson91.cpp -o lesson91
./lesson91
```

![Editor and PowerShell mock-up for lesson91.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 10
Answer 0
Errors 1
```

We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 5. Try a change

**If the middle line works now, where will its answer appear?**

1. Change the second expression to `7 1 /`. Leave the last expression alone.
2. How many answers will be stored? Which one is exactly zero?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The valid zero still appears after the repaired division.](practice.svg)

**Expected output after the change**

```plaintext
Answer 10
Answer 7
Answer 0
Errors 0
```

**Check your answer.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

**One more check.** Make the middle expression `4 6`. You should still keep 10 and 0. To find out which line failed, we’ll keep its line number in the next lesson.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../090/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../092/lesson.md)
