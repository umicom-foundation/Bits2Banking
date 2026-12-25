<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/070/script.md

PURPOSE:
  Demonstrate the C++ exercise “Test the checker against six cases”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 070 · Test the checker against six cases

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson70.cpp](lesson70.cpp) · [brackets.hpp](../069/brackets.hpp). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson70.cpp -o lesson70.exe
.\lesson70.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson70.cpp -o lesson70
./lesson70
```

## 0:00–0:31 · Test the location as well as the message

*At the Umicom office workstation, Islam points to @image1. The message and the column must both agree.*

**Islam.** Sammy, the checker told me what was wrong. Does it really matter if the column is out by one?

**Sammy.** Imagine following that number in an editor. You’d land on the character next to the one you needed. Let’s write down the column and the message we expect before we call the checker. The test will compare both parts.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Read the six cases in the table. Start with an empty string. Next look for a correct nested pair, a stray closing character, crossed pairs, an unfinished opening and two separate groups. Predict each result without running the program.*

![The first, second and sixth cases succeed. The others cover an unexpected closing, a mismatch and an unfinished opening.](trace.svg)

**Islam.** How can a line with nothing on it be correct?

**Sammy.** We’re only checking brackets. An empty line hasn’t opened anything or tried to close anything. There’s no bracket fault to report. Whether a calculation needs an expression on that line is a separate question.

## 1:22–2:44 · Compare the actual result with the expected one

**Islam.** Why is there an OR between the comparisons?

**Sammy.** Each comparison asks whether something went wrong. A different column is enough to fail. A different message is enough too. The two vertical bars let either difference take us into the failure block. The case number is the vector index plus one.

*Switch @image1 to the editor. Zoom to the line below. A `Case` holds the three pieces. A constant reference lets the loop read the current case. Either wrong field prints the actual result and returns status 1. Run the program and pause on the result.*

```cpp
if (actual.column != test.column ||
```

![Editor and PowerShell mock-up for lesson70.cpp showing the initial result.](screen.svg)

```text
6 cases passed
```

**Sammy.** The original cases agree on both fields. Case four is worth tracing by hand. The opening square bracket is at column 2. The wrong closing parenthesis is at 3. We want the test to notice if those numbers get confused.

## 2:44–3:52 · Try the change

**Islam.** How can I tell whether the test really checks that number?

**Sammy.** Let’s deliberately put the wrong expected column into case four. Leave the checker and the expected words alone. If the test checks only the message we’ll still see six passes.

*Pause for a prediction. In the fourth test case change the expected column from `3` to `2`. Keep the expression and the message unchanged. Run once with the changed test, then restore it and repeat the original run.*

![The check catches a wrong column even when the message agrees.](practice.svg)

**Sammy.** It stops at case four. The program gives us the actual column, 3. Look back at the expression and verify it yourself before restoring the expected value. We changed the test on purpose, so this is a case where the test needs the repair.

## Source for the recording

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "brackets.hpp"

struct Case {
    std::string text;
    std::size_t column;
    std::string message;
};

int main() {
    const std::vector<Case> cases{
        {"", 0, "OK"},
        {"a[i+(b)]", 0, "OK"},
        {"]", 1, "unexpected ]"},
        {"([)]", 3, "expected ] got )"},
        {"f(x", 2, "unclosed ("},
        {"{x}[]", 0, "OK"}
    };
    for (std::size_t i = 0; i < cases.size(); ++i) {
        const auto& test = cases[i];
        auto actual = brackets::check(test.text);
        if (actual.column != test.column ||
            actual.message != test.message) {
            std::cerr << "Case " << i + 1 << " failed\n";
            std::cerr << "Column " << actual.column << " "
                      << actual.message << '\n';
            return 1;
        }
    }
    std::cout << cases.size() << " cases passed\n";
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../069/script.md) · [Recording guide](../index.md) · [Next script](../071/script.md)
