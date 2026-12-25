<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/122/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 122 · Check invalid expressions with a test table

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson122.cpp](lesson122.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson122.cpp -o lesson122.exe
.\lesson122.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson122.cpp -o lesson122
./lesson122
```

## 0:00–0:33 · Four ways a tree can fail to form

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, how do we check that the builder rejects the right input for the right reason?

**Sammy.** Here are four lines I expect the program to reject. I don’t want to look at a general message saying something went wrong. I want to know whether the program can tell the difference between an extra number and a missing one.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token. Check the two strings in each row. The first is the input and the second is the expected message.*

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**Adam.** How will the test know if the builder accepts an expression that should have failed?

**Sammy.** Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson122.cpp. Highlight the following line.*

```cpp
if (actual != test[1]) {
```

**Adam.** Why catch the C++ exception by a constant reference?

**Sammy.** We only want to read the explanation. The reference lets us inspect the exception directly and `what()` supplies its message. We copy that text into our string before leaving the handler. The comparison can then take place after the handler finishes.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson122.cpp and the first result.](screen.svg)

```text
4 cases passed
```

**Sammy.** Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 2:32–3:40 · Try the change

**Adam.** If I repair the expression, why should the test fail?

**Sammy.** Let’s try it. How should a test react when the program accepts that line?

*On @image1, show the edit. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message. Save, compile again and run the program.*

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

```plaintext
Failed case 2
```

**Sammy.** Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

*Restore the original input and repeat the first run.*

## Source for the recording

**lesson122.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    const std::string cases[][2] = {
        {"", "empty expression"},
        {"8 -", "need two operands"},
        {"8 3", "extra operands"},
        {"2x", "invalid token"}
    };
    int checked = 0;
    for (const auto& test : cases) {
        std::string actual = "accepted";
        try {
            expression::build(test[0]);
        } catch (const std::invalid_argument& error) {
            actual = error.what();
        }
        if (actual != test[1]) {
            std::cerr << "Failed case " << checked + 1 << '\n';
            return 1;
        }
        ++checked;
    }
    std::cout << checked << " cases passed\n";
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../121/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../123/script.md)
