<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/140/script.md

PURPOSE:
  Present the C++ demonstration. Check a file and keep the valid answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 140 · Check a file and keep the valid answers

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson140.cpp](lesson140.cpp) · [infix.hpp](../101/infix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [report.hpp](../139/report.hpp) · [checks.txt](checks.txt). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson140.cpp -o lesson140.exe
.\lesson140.exe checks.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson140.cpp -o lesson140
./lesson140 checks.txt
```

## 0:00–0:34 · One line can fail independently

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Sammy, can I save all five of these calculations in one file and check them together?

**Sammy.** Yes. Open the text file beside the terminal. I’m going to keep both windows visible. That way, when the program shows us a message I can go straight back to the line that caused it. Let’s number those lines from one to five.

## 0:34–1:23 · Keep the line number with each result

*Zoom in on @image1. Open `checks.txt`. Number the lines from 1. Underline the slash on line 2 and the star on line 4. Write a prediction beside each line. The third line uses the signed quotient. The fifth changes the order of subtraction. Read the report from top to bottom. Check that each expression gets a line, including the one after the second error.*

![The second and fourth lines fail. The three other lines still have answers.](trace.svg)

**Islam.** Wouldn’t it be simpler to stop as soon as the program finds a mistake?

**Sammy.** For one calculation it makes sense to stop when a value is missing. Now we’ve got five separate calculations. Nothing on line three depends on the answer to line two. I’d like to see which lines need my attention before I open the file to correct them.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson140.cpp`.*

```cpp
if (!row.ok) ++errors;
```

**Islam.** Why does C++ check the file again after the loop?

**Sammy.** When the next read fails we need to know whether we simply reached the end. A serious read error also stops the loop. We don’t want to present a partial report as complete. That’s why the program checks the stream before printing the total.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson140.cpp and the expected result.](screen.svg)

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

**Sammy.** There are two errors. Find the second line in the file and then the fourth. We’ve also got three answers that we can check straight away. Take a moment to compare them with the numbers you wrote down.

## 2:33–3:40 · Try the change

**Islam.** If I edit the text file, do I have to change the calculator or build it again?

<!-- One repeat run is enough to compare the report and its exit status. The earlier wording is retained here for comparison.
*On @image1 change the example. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone. Save the file and repeat only the run command. Compare each line with the first report. Run again.*
-->
*On @image1 change the example. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone. Save the file and repeat only the run command. Compare each line with the first report. Check the exit status before running another command.*

![Practice mock-up. Only the corrected lines and the error total should change.](practice.svg)

```plaintext
1  = 7
2  = 4
3  = -2
4  = 9899
5  = 7
Errors 0
```

**Sammy.** No. Leave the program alone. Save the two corrections in the text file and run the very same command. I want you to compare the three answers we were happy with before. Those should stay exactly the same. Then check the new figures on lines two and four.

**Sammy.** One last thing. Leave a blank line in the middle and watch what happens to the line numbers below it. That’s worth remembering when you’re looking for an error in a longer file.

## Files for the demonstration

**`checks.txt`**

Save these five lines as plain UTF-8 text without a byte order mark. Keep the parentheses and type a forward slash for division.

```text
1+2*3
12/(3-3)
(0-7)/3
100*100-1
8-(3-2)
```

**lesson140.cpp**

```cpp
#include <fstream>
#include <iostream>
#include "report.hpp"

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
    std::string text;
    std::size_t line = 0, errors = 0;
    while (std::getline(input, text)) {
        auto row = worksheet::report(text);
        std::cout << ++line << "  " << row.text << '\n';
        if (!row.ok) ++errors;
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors ? 1 : 0;
}
```

[Practise the example](lesson.md) · [Previous script](../139/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../141/script.md)
