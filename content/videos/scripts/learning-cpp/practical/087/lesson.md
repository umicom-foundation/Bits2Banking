<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/087/lesson.md

PURPOSE:
  Teach the C++ exercise “Find where a calculation failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 087 · Find where a calculation failed

[Video script](script.md) · [lesson87.cpp](lesson87.cpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, I’m getting division by zero. Where’s the zero in this expression?
Number the tokens in `10 2 2 - /` from 1 to 5. After each token, write the stack from bottom to top. Mark the subtraction and the division separately.
-->

**Why does `10 2 2 - /` report division by zero?**

The evaluator returns a value, a token number and a problem description. First check whether the description is empty with `ok()`. For a failure, a positive number identifies a token. Zero means the evaluator needed to reach the end before it could decide.

## 1. Separate the cause from the location

1. Keep 10 at the bottom of the stack. Read the two occurrences of 2 as separate values.
2. Token 4 subtracts the second 2 from the first. Put 0 back on the stack.
3. Token 5 would divide 10 by 0. Mark this slash as the first operation that cannot run.

![Subtracting 2 from 2 produces zero at token 4. Only token 5 tries to divide by that zero.](trace.svg)

**Why does the message point to the slash? The subtraction made the zero.**

Because two minus two is a perfectly valid calculation. At that point we could still add the zero to ten. We only run into trouble when the next instruction asks us to divide ten by it. That’s the fifth token.

## 2. Read the location in a result

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md). Keep it beside [lesson87.cpp](lesson87.cpp) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include "postfix.hpp"

int main() {
    auto result = postfix::evaluate("10 2 2 - /");
    if (result.ok()) {
        std::cout << "Answer " << result.value << '\n';
    } else if (result.token == 0) {
        std::cout << "End: " << result.problem << '\n';
    } else {
        std::cout << "Token " << result.token
                  << ": " << result.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
} else if (result.token == 0) {
```

The first branch handles success. In the second branch `result.token == 0` tests for an end-of-input problem. The final branch prints a specific token number.

**Couldn’t we test `result.token` before calling `ok`?**

Look at the last return in the header. A good answer carries a token number of zero as well. If we treated every zero as an error at the end, we’d report a problem even when we had the right answer.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson87.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson87.cpp -o lesson87.exe
.\lesson87.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson87.cpp -o lesson87
./lesson87
```

![Editor and PowerShell mock-up for lesson87.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Token 5: division by zero
```

The message gives us the first operation we couldn’t perform. Start there, then trace the right operand backwards. This separates the place where the calculation stopped from the earlier step that produced the divisor.

## 5. Try a change

**If I remove the slash, will that solve the problem?**

1. Remove the final slash and its preceding space. Leave `10 2 2 -`.
2. Does an individual token fail, or do you need to see the end of the line?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Removing the slash leaves two values without an operation.](practice.svg)

**Expected output after the change**

```plaintext
End: extra values
```

**Check your answer.** We’re left with ten and zero. Either one could still be used by another operation. Only when the line ends do we know something is missing. That’s why the message says `End` instead of naming a particular token.

**One more check.** Append a plus sign to make `10 2 2 - +`. Both values now have a purpose. The answer should be 10.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../086/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../088/lesson.md)
