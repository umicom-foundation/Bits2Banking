<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/078/lesson.md

PURPOSE:
  Teach the C++ exercise “Distinguish numbers from operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 078 · Distinguish numbers from operators

[Video script](script.md) · [lesson78.cpp](lesson78.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if a word starts with a digit, can I treat it as a number?
Copy `12 + 2x`. For each item ask whether every character is a digit. If the answer is no, check whether the whole item is one of `+`, `-`, `*` or `/`.
-->

**How can a calculator tell `12` from `2x`?**

A calculator needs to know which tokens supply values and which request an operation. Here a number must contain only the digits `0` through `9`. A single sign can stand for an operator. We’ll check the length of numbers in the next lesson.

## 1. Decide what counts as a number

1. Cover the last character in each item. The visible characters, `1` and `2`, both look like digits.
2. Uncover the last character. The `2` in `12` is a digit. The `x` in `2x` fails the check.
3. Look for a rule that recognises the plus sign separately. It will tell us when to calculate.

![The final x prevents the whole token 2x from representing a number.](trace.svg)

**Couldn’t the x mean multiply?**

It could on paper. Here we use the asterisk for multiplication, and every operator gets a space on either side when it sits between tokens. If we silently took the two, we’d have no way of telling you the input was incomplete.

## 2. Classify each item

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson78.cpp` in your editor. Type the complete example below or save [lesson78.cpp](lesson78.cpp) in your practice folder.

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("12 + 2x");
    std::string token;
    while (input >> token) {
        bool digits = true;
        for (char ch : token) {
            if (ch < '0' || ch > '9') digits = false;
        }
        bool op = token == "+" || token == "-"
               || token == "*" || token == "/";
        std::cout << token << " ";
        if (digits) std::cout << "number\n";
        else if (op) std::cout << "operator\n";
        else std::cout << "invalid\n";
    }
    return 0;
}
```

**Read this line again**

```cpp
if (ch < '0' || ch > '9') digits = false;
```

Trace `2x`. `digits` starts true. The digit leaves it alone, then `x` makes it false. The four comparisons set `op` to false too. Follow the last `else` to the label.

**What if the bad character comes first and a good digit follows it?**

Try x followed by two. The x sets our flag to false. Look at the next pass. A valid digit leaves the flag alone, so it stays false. We only set it to true again when a new token starts.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson78.cpp -o lesson78.exe
.\lesson78.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson78.cpp -o lesson78
./lesson78
```

![Editor and PowerShell mock-up for lesson78.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
12 number
+ operator
2x invalid
```

Twelve passes both digit checks. The plus sign fails the digit check and matches an operator. The last item fails both tests. Calling it invalid keeps us from accidentally calculating with a different expression from the one we typed.

## 5. Try a change

**Would you read a minus sign followed by three as one number?**

1. Replace `12 + 2x` with `007 * -3` inside the quotes.
2. Which token is a number even though it starts with two zeros?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Only a minus sign on its own represents subtraction here.](practice.svg)

**Expected output after the change**

```plaintext
007 number
* operator
-3 invalid
```

**Check your answer.** Seven written with two leading zeros still consists entirely of digits. The asterisk is an operator. The minus sign and three together fail both tests. We’ll get a negative result later by subtracting three from zero.

**One more check.** Try `0 3 -`. The three lines should say number, number and operator. This program only labels the tokens.

[Previous lesson](../077/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../079/lesson.md)
