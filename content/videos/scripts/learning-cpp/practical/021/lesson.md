<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/021/lesson.md

PURPOSE:
Teach A decimal place for each digit with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 021 · Build an integer one digit at a time

[Recording script](script.md) · [Source file](lesson21.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**My program accepted four, but the saved field says 4x. Did it read the whole thing?**

Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 1. Check every character in a count

Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format.

![Read every character before accepting a value](trace.svg)

**A decimal place for each digit**

Check the length before the loop. For each character compare it with the characters zero and nine. Subtracting the character zero from a valid digit gives its numeric value.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson21.cpp` in your editor.

```cpp
#include <iostream>
#include <string>
#include <vector>

int countOf(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

int main()
{
    std::vector<std::string> fields{"004", "4x", "", "1000"};
    for (const auto& field : fields) {
        int value = countOf(field);
        if (value < 0) std::cout << "invalid\n";
        else std::cout << value << '\n';
    }
    return 0;
}
```

**Why multiply the previous value by ten?**

Follow `12` through the loop. The first character contributes `'1' - '0'`, which is 1. The second step calculates `1 * 10 + 2`, giving 12. Adding the two digits alone would give 3. With at most three digits, the largest possible result is 999.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson21.cpp -o lesson21.exe
.\lesson21.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson21.cpp -o lesson21
./lesson21
```

![C++ editor and PowerShell mock-up for `lesson21.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
4
invalid
invalid
invalid
```

Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 5. Try one change

Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

**In your editor** · Use `{"000", "999", " 4"}` for the three entries. Keep the quotes around the digits.

**Check your answer.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived.

**If you get stuck.** Keep single quotes around the digit characters. Comparing the stored character with integer zero tests a different code.

Decide which text is allowed before choosing how to convert it.

**Further practice** · [Return an optional grouping result in C++](../../../../../lessons/03-native-code/learning-cpp/07-return-an-optional-grouping-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../020/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../022/lesson.md)
