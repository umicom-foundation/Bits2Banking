<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/108/script.md

PURPOSE:
  Demonstrate the C++ exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 108 · Read and correct a file of calculations

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson108.cpp](lesson108.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp) · [expressions.txt](expressions.txt). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson108.cpp -o lesson108.exe
.\lesson108.exe expressions.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson108.cpp -o lesson108
./lesson108 expressions.txt
```

## 0:00–0:33 · Distinguish the file line from the expression column

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how can we find two different kinds of error in the same file?

**Sammy.** Let’s put the text file on the left and the report on the right. I’ve left two lines for us to correct. We’ll read across from each message to the expression that produced it. Then we’ll fix the file and check all four lines again.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign. Mark the third column on both lines. One contains a slash and the other contains a star.*

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Islam.** Why do both messages point to column three if the problems are different?

**Sammy.** Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson108.cpp. Highlight the following line.*

```cpp
continue;
```

**Islam.** Why use `continue` after reporting a bad line?

**Sammy.** The conversion has failed, so there’s nothing useful to send to the evaluator for that line. We’ve already printed the message and counted the problem. Continue takes us back to the next read. That way one failure doesn’t end the whole file.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson108.cpp and the first result.](screen.svg)

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

**Sammy.** The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 2:32–3:40 · Try the change

**Islam.** Will I have to rebuild the program each time I change a calculation?

**Sammy.** Let’s try it. What should the two corrected answers and the new error count be?

*On @image1, make one change. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`. Save the text file. Repeat just the run command and check the exit status.*

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

**Sammy.** Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

## Source for the recording

**[expressions.txt](expressions.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
10 / 2 + 4
(3-4)*5
12/(3-3)
2+*3
```

**lesson108.cpp**

```cpp
#include <iostream>
#include <fstream>
#include <string>
#include "infix.hpp"
#include "postfix.hpp"

void report(std::size_t column, const std::string& problem) {
    if (column) std::cout << "col " << column << " ";
    else std::cout << "end ";
    std::cout << problem << '\n';
}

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
    std::size_t line = 0, errors = 0;
    std::string text;
    while (std::getline(input, text)) {
        std::cout << ++line << "  ";
        auto plan = infix::convert(text);
        if (!plan.ok()) {
            report(plan.column, plan.problem);
            ++errors;
            continue;
        }
        auto answer = postfix::evaluate(plan.postfix);
        if (answer.ok()) {
            std::cout << answer.value << '\n';
        } else {
            auto token = answer.token;
            report(token ? plan.columns.at(token - 1) : 0, answer.problem);
            ++errors;
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors ? 1 : 0;
}
```

[Practise the example](lesson.md) · [Previous script](../107/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../109/script.md)
