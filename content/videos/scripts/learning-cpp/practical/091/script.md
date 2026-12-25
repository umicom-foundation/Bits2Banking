<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/091/script.md

PURPOSE:
  Demonstrate the C++ exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 091 · Keep separate calculations independent

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson91.cpp](lesson91.cpp) · [postfix.hpp](../086/postfix.hpp). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Keep a valid zero

*At the Umicom office workstation, Sara points to @image1. Keep successful answers, including zero.*

**Sara.** Sammy, the middle line failed. Can we still use the answer from the last line?

**Sammy.** Yes. Each line is a separate calculation. Let’s keep two lists on the screen. In the first we’ll put the expressions we’ve been given. In the second we’ll write down only the answers we can use. Look closely at the last subtraction.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.*

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**Sara.** A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?

**Sammy.** Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 1:22–2:44 · Collect successful answers

**Sara.** Why make a new stack when we already have a vector for the answers?

**Sammy.** Look at their lifetimes. The vector stays in `main` while we read all three lines. The stack lives inside one call to the evaluator. It disappears when that call returns, so numbers left by a failed expression can’t reach the next one.

*Switch @image1 to the editor. Zoom to the line below. `lines` holds the inputs. `answers` starts empty. `push_back` appends the current value only when the result is valid. The second loop visits the saved answers in order. Run the program and pause on the result.*

```cpp
if (result.ok()) answers.push_back(result.value);
```

![Editor and PowerShell mock-up for lesson91.cpp showing the initial result.](screen.svg)

```text
Answer 10
Answer 0
Errors 1
```

**Sammy.** We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 2:44–3:52 · Try the change

**Sara.** If the middle line works now, where will its answer appear?

**Sammy.** Change just the divisor from zero to one. Leave the subtraction at the end. Read the answers in the same order as the original lines and tell me where the seven belongs.

*Pause for a prediction. Change the second expression to `7 1 /`. Leave the last expression alone. Save, recompile and rerun the program.*

![The valid zero still appears after the repaired division.](practice.svg)

**Sammy.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../090/script.md) · [Recording guide](../index.md) · [Next script](../092/script.md)
