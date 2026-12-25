<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/092/lesson.md

PURPOSE:
  Teach the C++ exercise “Calculate one line at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 092 · Calculate one line at a time

[Video script](script.md) · [lesson92.cpp](lesson92.cpp) · [postfix.hpp](../086/postfix.hpp) · [calculations.txt](calculations.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the report says three twice on the same line. Which three tells me where to look?
Number the four lines on paper. Check the first expression by hand. On line 3 underline the third token. On line 4 count the values still waiting when the line ends.
-->

**What’s the difference between line 3 and token 3?**

A command-line argument is information you supply after the program name. Here it’s the name of a text file. We’ll read one expression per line and give each line its own result. The program also returns an exit status, a number the shell can check.

## 1. Read the report beside the file

1. Read the sample file below. Line 1 contains `10 2 / 4 +`. Line 2 contains `3 4 - 5 *`.
2. Line 3 contains `10 0 /`. The tokens are `10`, `0` and `/`. The third token is the operator that fails.
3. Line 4 contains `4 6`. Both tokens are valid, but the line ends before we can combine them.

![Lines 1 and 2 produce 9 and minus 5. Line 3 fails at its third token and line 4 ends with two values.](trace.svg)

**Why does the last line say end? Can I still fix it?**

Yes. Four and six were both read successfully. The calculator reached the end with both numbers still on the stack. It can tell you another operation is needed. You have to decide which calculation you intended to write.

## 2. Read a filename from the command line

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md). Keep it beside [lesson92.cpp](lesson92.cpp) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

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

**Read this line again**

```cpp
auto result = postfix::evaluate(line);
```

`argv[1]` is the filename after the executable name. `std::getline` reads one line per pass. `++number` counts it before printing. At the end, check the stream state before reporting the total.

**Why check the stream again after the loop has stopped?**

Reaching the end of the file is an ordinary reason to stop. A read failure can also stop the loop. The extra check looks for a bad stream or a stop before the end. We don’t want to present a partial count as a complete report.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson92.cpp`, `calculations.txt`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means calculation errors, 0 means no calculation errors and 2 means the command or the file could not be used. The first run should return 1.

![Editor and PowerShell mock-up for lesson92.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1  9
2  -5
3  token 3  division by zero
4  end  extra values
Errors 2
```

The first two lines give nine and minus five. Line three divides by zero. Line four has an extra value. The final count is two. The command also returns a status so another program can tell whether to use the results.

## 5. Try a change

**Do I need to edit the program and build it again to fix those lines?**

1. Edit `calculations.txt`. Replace line 3 with `10 2 /` and line 4 with `4 6 +`.
2. Predict the last two answers. Leave both source files unchanged.
3. Save the file and repeat just the run command. Expect status 0 after all two repairs.

![All four lines now have one answer. The error count falls to zero.](practice.svg)

**Expected output after the change**

```plaintext
1  9
2  -5
3  5
4  10
Errors 0
```

**Check your answer.** Check that the first two answers stayed the same. You should now see five and ten on the next two lines. There are no calculation errors. Check the command status straight away. It should be zero as well.

**One more check.** Insert a blank line between the first and second expressions. The calculator should report an empty expression on line 2 and still read the remaining lines. Remove the extra blank line afterwards.

### Try a missing filename

Run `.\lesson92.exe` in PowerShell or `./lesson92` in Bash. Expect `Supply one filename` and status 2. Restore the filename on the next run.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../091/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../093/lesson.md)
