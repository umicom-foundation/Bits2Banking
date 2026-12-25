<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/077/lesson.md

PURPOSE:
  Teach the C++ exercise “Read a postfix expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 077 · Read a postfix expression

[Video script](script.md) · [lesson77.cpp](lesson77.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, I can see ten and two. Why is the division sign after both numbers?
Write `10 2 / 4 +`. Underline `10` once. Draw a box round each remaining item. Read up to the slash, pause, then read the last two boxes.
-->

**What does `10 2 / 4 +` mean?**

In `10 / 2 + 4` the signs appear between numbers. We call this infix notation. In postfix notation each sign comes after the values it uses. Those values are its operands. A token is one item we read, such as `10` or `/`. For now, separate tokens with ordinary spaces.

## 1. Read the operators aloud

1. Put a line under the two values before `/`. Read them as ten divided by two.
2. Write 5 in place of `10 2 /`. The expression now reads `5 4 +`.
3. Add the last two values to get 9. In the first program we’ll only number the five original items. Save the answer for lesson 92.

![Ten occupies two columns but is the first token. The slash is the third token.](trace.svg)

**So I can work out the first part before I even see the plus sign?**

Yes. Ten divided by two gives five. Hold on to that five. The next number is four, and the plus sign tells you to add it to five. You have nine. Let’s see what information the program has to read first.

## 2. Split the text into tokens

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson77.cpp` in your editor. Type the complete example below or save [lesson77.cpp](lesson77.cpp) in your practice folder.

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    const std::string text = "10 2 / 4 +";
    std::istringstream input(text);
    std::string token;
    int number = 0;
    while (input >> token) {
        ++number;
        std::cout << number << " " << token << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
while (input >> token) {
```

`input` reads from the string stored in `text`. On each successful read, `token` holds one item. Step through the loop twice. `number` increases to 1 for `10` and to 2 for `2`.

**Why can we use the read itself as the loop condition?**

The stream tells us whether the read succeeded. If it found a word, we can number and print that word. After the plus sign the next read fails, so the loop ends. We never print the previous word a second time.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson77.cpp -o lesson77.exe
.\lesson77.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson77.cpp -o lesson77
./lesson77
```

![Editor and PowerShell mock-up for lesson77.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 10
2 2
3 /
4 4
5 +
```

The left column counts the items. The right column shows exactly what the program read. Look at the first line. The computer has kept the one and the zero together. The last line tells us that the fifth item is a plus sign.

## 5. Try a change

**What if I leave three spaces between ten and two?**

1. Remove `4 +` from the end. In the remaining `10 2 /`, leave three spaces between `10` and `2`.
2. Count the words you can point to. Will the extra spaces get numbers?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The three spaces separate two numbers. They do not create empty tokens.](practice.svg)

**Expected output after the change**

```plaintext
1 10
2 2
3 /
```

**Check your answer.** You still get ten, two and the slash, numbered one to three. The program uses spaces to find the ends of the items. It hasn’t done the division yet. When we build the calculator, this shorter expression will give five.

**One more check.** Remove the space between ten and two. With `102 /` the first token becomes `102`. A missing space can change a number.

If the terminal cannot find `g++`, return to the setup link above and check the C++ compiler before editing any code.

[Previous lesson](../076/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../078/lesson.md)
