<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/048/lesson.md

PURPOSE:
  Teach the C++ exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 048 · Ask for help and read the exit status

[Video script](script.md) · [lesson48.cpp](lesson48.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Did the program finish successfully?**

An exit status is the number a program gives back when it finishes. In these examples, zero means success. A status of two means the program couldn’t use the arguments it received.

## 1. Read the message and the number

Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.

![A request for help prints the two command forms and returns zero.](trace.svg)

## 2. Return a status from main

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson48.cpp` in your editor. Type the complete program or open [lesson48.cpp](lesson48.cpp).

```cpp
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    const std::string help = "Use: all FILE or changes FILE";
    if (argc == 2 && std::string(argv[1]) == "--help") {
        std::cout << help << '\n';
        return 0;
    }
    if (argc != 3) {
        std::cerr << help << '\n';
        return 2;
    }
    std::string mode = argv[1];
    if (mode != "all" && mode != "changes") {
        std::cerr << help << '\n';
        return 2;
    }
    std::cout << "Ready for " << argv[2] << '\n';
    return 0;
}
```

**Find this line**

```cpp
std::cout << help << '\n';
```

Look immediately below the output statement. `return 0` ends `main`, so the following check for a missing filename cannot run during a help request.

A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**What stops the help request from falling through to the normal checks?**

The return inside the first block ends main. Before we compare the text we check the count. The double ampersand skips the second expression if that count is wrong. We send help to the ordinary output stream and usage errors to the error stream.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson48.cpp -o lesson48.exe
.\lesson48.exe --help
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson48.cpp -o lesson48
./lesson48 --help
```

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this first run expect `0`.

![C++ editor and PowerShell mock-up with the expected result for lesson48.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Use: all FILE or changes FILE
```

The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 5. Try a change

**How can I get the very same line with a different number?**

Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

In PowerShell run `.\lesson48.exe changes`. In Bash run `./lesson48 changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. In PowerShell run `.\lesson48.exe changes review.txt`. In Bash run `./lesson48 changes review.txt`. Check the status again.

**Check your answer.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file.

![The same instruction appears, but this run returns status 2.](practice.svg)

**If you get stuck.** Check the status immediately after running the program. If you read it immediately after compiling, you’ll be checking the compiler.

Keep that distinction in mind when we connect a real reader to this command.

[Previous lesson](../047/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../049/lesson.md)
