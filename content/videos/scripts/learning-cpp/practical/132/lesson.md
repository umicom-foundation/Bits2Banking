<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/132/lesson.md

PURPOSE:
  Guide learners through the C++ example. Check each intermediate result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 132 · Check each intermediate result

[Video script](script.md) · [lesson132.cpp](lesson132.cpp) · [operation.hpp](../130/operation.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does `100 * 100 - 1` fail if the final answer would be 9999?**

An **intermediate result** is an answer we need before we can finish a calculation. Our calculator checks each answer against its own limit. Its working range is −9999 to 9999 inclusive. The host language can represent larger numbers.

## 1. Check the product before subtracting

1. Underline the multiplication. Predict its value and compare it with the upper limit.
2. Find the check just after the first call. Follow the path for a product outside the allowed range.
3. Look at the subtraction. Decide whether the first operation supplied a value it can use.

![Ten thousand is outside the working range. The subtraction is never reached.](trace.svg)

**The final answer fits. Why are we stopping one step early?**

That’s a fair question. We chose to check every operation. Before I can take one away I’ve got to hand the next operation ten thousand. The biggest value this calculator accepts is nine thousand nine hundred and ninety nine. We could design a different rule, but we’d need to change the tests too.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [operation.hpp](../130/operation.hpp) in that folder. Create `lesson132.cpp` in the practice folder. Type the example or open [lesson132.cpp](lesson132.cpp).

**lesson132.cpp**

```cpp
#include <iostream>
#include "operation.hpp"

int main() {
    auto product = arithmetic::apply("*", 100, 100);
    if (!product.ok()) {
        std::cout << product.problem << '\n';
        return 0;
    }
    auto answer = arithmetic::apply("-", product.value, 1);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (!product.ok()) {
```

**Why do we return from `main` just after displaying the problem?**

We’ve finished the one demonstration this program was meant to give. Returning here prevents us from subtracting one from the unused value field. The zero after return is the program’s exit status. It isn’t a value for the expression.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson132.cpp -o lesson132.exe
.\lesson132.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson132.cpp -o lesson132
./lesson132
```

![Editor and PowerShell mock-up showing lesson132.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
out of range
```

The first operation reports `out of range`. The second call never uses the value field of that failed answer. This is the same rule we used in the earlier stack calculator.

## 5. Try a change

**What’s the nearest smaller whole number we could use in place of the second hundred?**

1. Change `"*", 100, 100` to `"*", 100, 99` in the main program.
2. Check the product against 9999 before subtracting one.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A product of 9900 leaves room for the final subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Value 9899
```

One hundred times ninety nine gives nine thousand nine hundred. That product fits. We can now subtract one. Count the steps again and check that the value on the screen comes from the second operation.

**One more check.** Try `"*", 101, 99`. Its product is exactly 9999. Subtracting 1 gives `Value 9998`. Check that your comparison allows the endpoint.

## If you get a different result

If the first run prints 9999, look for an expression that does both operations in one go. Check the product before asking for a subtraction.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson132.cpp`.

[Previous lesson](../131/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../133/lesson.md)
