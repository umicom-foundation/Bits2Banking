<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/130/lesson.md

PURPOSE:
  Guide learners through the C++ example. Return a value or an error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 130 · Return a value or an error

[Video script](script.md) · [lesson130.cpp](lesson130.cpp) · [operation.hpp](operation.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the caller tell a valid zero from a failed calculation?**

We’ll return two pieces of information in an **answer**. One field holds a value and the other holds a description of any problem. An empty problem means success. The example uses four binary operators and accepts operands and results from −9999 to 9999.

## 1. Ask whether the operation succeeded

1. Write `8 - 8`. Keep a space for the result and another for a possible message.
2. Read the `apply` function below. Find the check on the inputs, the subtraction and the check on the result.
3. In the main program find `ok()`. Follow the path it takes when the message is empty. Only that path should print a value.

![Both leaves hold 8. The result is a valid zero and the message is empty.](trace.svg)

**Why would you put zero in the answer if something went wrong?**

A calculation like eight minus eight really does give zero. So we need a separate way to tell whether there’s an answer to read. In this example I check the message first. If there’s a problem, I show you the message and leave the number alone.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [operation.hpp](operation.hpp) in that folder. Create `lesson130.cpp` in the practice folder. Type the example or open [lesson130.cpp](lesson130.cpp).

**`operation.hpp`**

Read the input limits first. Then look for the four signs. The last check runs after a valid operation and before the caller receives the value.

```cpp
#ifndef BTB_OPERATION_HPP
#define BTB_OPERATION_HPP

#include <string>

namespace arithmetic {
struct Answer {
    long long value;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

inline Answer apply(const std::string& sign, long long left, long long right) {
    // Bound both inputs before arithmetic, including the product.
    if (left < -9999 || left > 9999 || right < -9999 || right > 9999)
        return {0, "out of range"};
    long long value;
    if (sign == "+") value = left + right;
    else if (sign == "-") value = left - right;
    else if (sign == "*") value = left * right;
    else if (sign == "/") {
        if (right == 0) return {0, "division by zero"};
        value = left / right;
    } else return {0, "unknown operator"};
    if (value < -9999 || value > 9999) return {0, "out of range"};
    return {value, ""};
}
}

#endif
```

**lesson130.cpp**

```cpp
#include <iostream>
#include "operation.hpp"

int main() {
    auto answer = arithmetic::apply("-", 8, 8);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (answer.ok()) std::cout << "Value " << answer.value << '\n';
```

**Why is `ok()` marked `const` in the C++ structure?**

It’s a question we ask about an answer we already have. It reads the problem string and checks whether it’s empty. Marking the method const lets us ask the same question through a read-only reference without changing anything.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson130.cpp -o lesson130.exe
.\lesson130.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson130.cpp -o lesson130
./lesson130
```

![Editor and PowerShell mock-up showing lesson130.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Value 0
```

The subtraction succeeds. The only text before the number is `Value`. A returned number on its own would be ambiguous if zero were also used as an error signal.

## 5. Try a change

**Can we check the other path without changing either of the two numbers?**

1. Change `"-"` to `"?"` in the call to `apply` in the main example.
2. Leave the helper unchanged. Decide which field to read when the check fails.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. An unrecognised sign produces a message.](practice.svg)

**Expected output after the change**

```plaintext
unknown operator
```

The question mark reaches the final choice in the function. There’s no arithmetic rule for that sign. Follow the result back to the caller. This time you see the explanation and there’s no line claiming the value is zero.

**One more check.** Try `"+", 9999, 0` and then `"+", 9999, 1`. The first gives `Value 9999`. The second gives `out of range`. Keep the same helper file for the next lessons.

## If you get a different result

If `?` prints a number, check that you ask the answer whether it succeeded before reading the value. Make the change in the call, leaving the helper untouched.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson130.cpp`.

[Previous lesson](../129/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../131/lesson.md)
