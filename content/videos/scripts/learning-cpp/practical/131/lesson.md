<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/131/lesson.md

PURPOSE:
  Guide learners through the C++ example. Check the divisor before dividing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 131 · Check the divisor before dividing

[Video script](script.md) · [lesson131.cpp](lesson131.cpp) · [operation.hpp](../130/operation.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a division fail when the expression contains no zero?**

In `12/(3-3)` the **divisor** is everything inside the parentheses. Work out that part before deciding whether division is possible. Use the checked operation from lesson 130 twice.

## 1. Check the answer from the right branch

1. Underline `3-3`. Apply subtraction first. Check that the subtraction succeeded before reading its value.
2. Pass the resulting value as the right input to division. In the helper find the test for a zero right input.
3. Follow the return statement. Does the program reach the line that divides the two integers?

![Subtracting 3 from 3 gives zero. Stop at the slash.](trace.svg)

**Couldn’t we look for a zero in the original line before we start?**

Read the line back to me. There’s a twelve and two threes. You won’t find a zero anywhere in the text. It only appears after the subtraction. That’s why the check belongs right beside the division, once we know the actual divisor.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [operation.hpp](../130/operation.hpp) in that folder. Create `lesson131.cpp` in the practice folder. Type the example or open [lesson131.cpp](lesson131.cpp).

**lesson131.cpp**

```cpp
#include <iostream>
#include "operation.hpp"

int main() {
    auto divisor = arithmetic::apply("-", 3, 3);
    if (!divisor.ok()) {
        std::cout << divisor.problem << '\n';
        return 0;
    }
    auto answer = arithmetic::apply("/", 12, divisor.value);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
```

**Read this line again**

```cpp
auto answer = arithmetic::apply("/", 12, divisor.value);
```

**Where does `divisor.value` come from in C++?**

Go one call back. The subtraction returned a structure. We already checked its message. Now we’re reading the value field of that structure and using it as the last argument of the next call. That’s the value the division must check.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson131.cpp -o lesson131.exe
.\lesson131.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson131.cpp -o lesson131
./lesson131
```

![Editor and PowerShell mock-up showing lesson131.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
division by zero
```

The subtraction succeeded and returned zero. The division refused that input. If you saw a runtime exception or the program stopped unexpectedly, check that you used the helper and kept the test before the division.

## 5. Try a change

**Can you change one digit so that the same division succeeds?**

1. Change the divisor calculation from `"-", 3, 3` to `"-", 3, 2`.
2. Calculate the new divisor first. Can you safely divide by it?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Check the divisor after evaluating the subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Value 12
```

Three minus two gives one. This time the divisor passes the check and twelve divided by one gives twelve. We didn’t change the division rule. We changed the value that reaches it.

**One more check.** Change the numerator from 12 to 0, keeping `3 - 2` as the divisor. Expect `Value 0`. A zero numerator is allowed.

## If you get a different result

If your result is still a division error after the edit, check that the two subtraction inputs really are different. Print the divisor immediately after its success check.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson131.cpp`.

[Previous lesson](../130/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../132/lesson.md)
