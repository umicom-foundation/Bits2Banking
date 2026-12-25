<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/021/script.md

PURPOSE:
Present A decimal place for each digit with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 021 · Build an integer one digit at a time

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson21.cpp](lesson21.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Is this a number in the report format?

*Zoom in on the x in 4x. Leave the conversion result covered. Use @image1 for the screen.*

**Adam.** My program accepted four, but the saved field says 4x. Did it read the whole thing?

**Sammy.** Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Highlight the x, then the fourth digit in 1000. Keep 004 on screen beside the output four.*

![Read every character before accepting a value](trace.svg)

**Sammy.** Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format. Check the length before the loop. For each character compare it with the characters zero and nine. Subtracting the character zero from a valid digit gives its numeric value.

## 1:04–2:10 · Check every character in a count

**Adam.** Why multiply by ten if we can just add the next digit?

**Sammy.** Try the characters one and two. Multiplying the first value by ten leaves room for the next digit. That gives twelve. Adding the two digits alone would give three. The length limit keeps the result at or below 999.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
value = value * 10 + (digit - '0');
```

![C++ editor and PowerShell mock-up for `lesson21.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
4
invalid
invalid
invalid
```

**Sammy.** Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 2:10–3:10 · Change one input

**Adam.** Do the leading zeros change the value?

**Sammy.** Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

*Editor cue · Use `{"000", "999", " 4"}` for the three entries. Keep the quotes around the digits.*

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived. Decide which text is allowed before choosing how to convert it.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../022/script.md)
