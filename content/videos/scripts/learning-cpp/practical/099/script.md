<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/099/script.md

PURPOSE:
  Demonstrate the C++ exercise “Spot two operators in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 099 · Spot two operators in a row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson99.cpp](lesson99.cpp). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson99.cpp -o lesson99.exe
.\lesson99.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson99.cpp -o lesson99
./lesson99
```

## 0:00–0:33 · Read only as far as the first invalid sign

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how early can we tell that `2+*3` is incomplete?

**Sammy.** I’ll move the cursor across this line one place at a time. After every character, tell me what could come next. You don’t need to work out the answer. I just want to know the first point where you can say something is wrong.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Start by asking for a digit. The first character, 2, satisfies that request. Ask for an operator. The plus sign is valid, so the next character must be a digit. Stop at the star in column 3. It cannot supply the number needed after `+`.*

![After the plus the program needs a digit. The star in column three cannot supply it.](trace.svg)

**Islam.** Couldn’t we just ignore one of the signs and carry on?

**Sammy.** Which one would you ignore? Two plus three gives five. Two times three gives six. Both are sensible calculations, and we don’t know which one the writer intended. We can tell the writer exactly where we got stuck and let them choose the correction.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson99.cpp. Highlight the following line.*

```cpp
needDigit = !needDigit;
```

**Islam.** Why change the flag only at the bottom of the loop?

**Sammy.** A character has to satisfy the current request first. When it fails, we use that request to explain what was missing and return. Only a successful pass flips the flag. The exclamation mark changes true to false or false to true.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson99.cpp and the first result.](screen.svg)

```text
Column 3 expected digit
```

**Sammy.** Column three is the first place the expression stops making sense under these rules. The three at the end might have been a perfectly good digit, but the program stops before it gets that far.

## 2:32–3:24 · Try the change

**Islam.** If the program finishes by asking for a sign, have we left something out?

**Sammy.** Let’s try it. What will the program expect immediately after 3?

*On @image1, make one change. Remove the star from the quoted text to leave `2+3`. Save, compile again and run the program.*

![A digit can end this expression. The check succeeds.](practice.svg)

```plaintext
Ready
```

**Sammy.** We’ve just read a digit, so the expression can end here. If there were another character, we’d expect a sign. If the last item had been a plus instead, we would still need a digit and couldn’t finish.

## Source for the recording

**lesson99.cpp**

```cpp
#include <iostream>
#include <string>

int main() {
    std::string text = "2+*3";
    bool needDigit = true;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        bool digit = ch >= '0' && ch <= '9';
        bool op = ch == '+' || ch == '-' || ch == '*' || ch == '/';
        if (needDigit ? !digit : !op) {
            std::cout << "Column " << i + 1
                      << (needDigit ? " expected digit" : " expected sign") << '\n';
            return 0;
        }
        needDigit = !needDigit;
    }
    std::cout << (needDigit ? "Missing digit" : "Ready") << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../098/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../100/script.md)
