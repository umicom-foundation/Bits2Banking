<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/092/script.md

PURPOSE:
  Demonstrate the C++ exercise “Calculate one line at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 092 · Calculate one line at a time

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson92.cpp](lesson92.cpp) · [postfix.hpp](../086/postfix.hpp) · [calculations.txt](calculations.txt). Put the shared evaluator beside the main program. Keep the original four-line file visible.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson92.cpp -o lesson92.exe
.\lesson92.exe calculations.txt
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson92.cpp -o lesson92
./lesson92 calculations.txt
```

## 0:00–0:31 · Read the report beside the file

*At the Umicom office workstation, Islam points to @image1. Read the line number first, then the token number.*

**Islam.** Sammy, the report says three twice on the same line. Which three tells me where to look?

**Sammy.** Put the report next to the input file. Read the first number at the left edge. That takes us to line three. Now stay on that line and count the tokens. The second three points us to the division sign.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Number the four lines on paper. Check the first expression by hand. On line 3 underline the third token. On line 4 count the values still waiting when the line ends.*

![Lines 1 and 2 produce 9 and minus 5. Line 3 fails at its third token and line 4 ends with two values.](trace.svg)

**Islam.** Why does the last line say end? Can I still fix it?

**Sammy.** Yes. Four and six were both read successfully. The calculator reached the end with both numbers still on the stack. It can tell you another operation is needed. You have to decide which calculation you intended to write.

## 1:22–2:44 · Read a filename from the command line

**Islam.** Why check the stream again after the loop has stopped?

**Sammy.** Reaching the end of the file is an ordinary reason to stop. A read failure can also stop the loop. The extra check looks for a bad stream or a stop before the end. We don’t want to present a partial count as a complete report.

*Switch @image1 to the editor. Zoom to the line below. `argv[1]` is the filename after the executable name. `std::getline` reads one line per pass. `++number` counts it before printing. At the end, check the stream state before reporting the total. Run the program and pause on the result.*

```cpp
auto result = postfix::evaluate(line);
```

![Editor and PowerShell mock-up for lesson92.cpp showing the initial result.](screen.svg)

```text
1  9
2  -5
3  token 3  division by zero
4  end  extra values
Errors 2
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means calculation errors, 0 means no calculation errors and 2 means the command or the file could not be used. The first run should return 1.

**Sammy.** The first two lines give nine and minus five. Line three divides by zero. Line four has an extra value. The final count is two. The command also returns a status so another program can tell whether to use the results.

## 2:44–3:52 · Try the change

**Islam.** Do I need to edit the program and build it again to fix those lines?

**Sammy.** Open the text file. On the third line divide ten by two. On the fourth, ask for the sum of four and six. Save the file and run the same command with the same filename.

*Pause for a prediction. Edit `calculations.txt`. Replace line 3 with `10 2 /` and line 4 with `4 6 +`. Show the two corrected expressions. Check the exit status after the repair.*

![All four lines now have one answer. The error count falls to zero.](practice.svg)

**Sammy.** Check that the first two answers stayed the same. You should now see five and ten on the next two lines. There are no calculation errors. Check the command status straight away. It should be zero as well.

## Source for the recording

Save [calculations.txt](calculations.txt) alongside the program. Copy these four lines as plain UTF-8 without a byte order mark. End line 4 with one newline. Do not copy line numbers into the file.

```text
10 2 / 4 +
3 4 - 5 *
10 0 /
4 6
```

```cpp
#include <iostream>
#include <string>
#include <fstream>
#include "postfix.hpp"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Supply one filename\n";
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot open file\n";
        return 2;
    }
    std::string line;
    std::size_t number = 0;
    std::size_t errors = 0;
    while (std::getline(input, line)) {
        auto result = postfix::evaluate(line);
        std::cout << ++number << "  ";
        if (result.ok()) {
            std::cout << result.value << '\n';
        } else {
            ++errors;
            if (result.token) std::cout << "token " << result.token << "  ";
            else std::cout << "end  ";
            std::cout << result.problem << '\n';
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors == 0 ? 0 : 1;
}
```

[Practise the example](lesson.md) · [Previous script](../091/script.md) · [Recording guide](../index.md) · [Next script](../093/script.md)
