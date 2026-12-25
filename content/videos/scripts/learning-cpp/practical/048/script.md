<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/048/script.md

PURPOSE:
  Demonstrate the C++ exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 048 · Ask for help and read the exit status

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson48.cpp](lesson48.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Read the message and the number

*At the office workstation, Islam points to @image1. Show the help line and leave a blank line below it for the exit status. Repeat with a missing filename.*

**Islam.** Sammy, I got the same message twice. One time I asked for help and the other time I forgot the filename. How can I tell which run failed?

**Sammy.** The words on screen help us use the program. There’s also a number the program hands back when it finishes. The terminal remembers it. Let’s look at both, starting with a command that deliberately asks for help.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.*

![A request for help prints the two command forms and returns zero.](trace.svg)

**Sammy.** A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**Islam.** So the zero means there were no rows?

**Sammy.** Here it means the request succeeded. We just asked for help, so there was no report to count. A report with four rows can also give us a zero.

## 1:07–2:13 · Return a status from main

**Islam.** What stops the help request from falling through to the normal checks?

**Sammy.** The return inside the first block ends main. Before we compare the text we check the count. The double ampersand skips the second expression if that count is wrong. We send help to the ordinary output stream and usage errors to the error stream.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
std::cout << help << '\n';
```

![C++ editor and PowerShell mock-up with the expected result for lesson48.cpp](screen.svg)

```text
Use: all FILE or changes FILE
```

*Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Show the zero on screen.*

**Sammy.** The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 2:13–3:09 · Try the change

**Islam.** How can I get the very same line with a different number?

**Sammy.** Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `.\lesson48.exe changes`. In Bash run `./lesson48 changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. In PowerShell run `.\lesson48.exe changes review.txt`. In Bash run `./lesson48 changes review.txt`. Check the status again.

![The same instruction appears, but this run returns status 2.](practice.svg)

**Sammy.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file. Keep that distinction in mind when we connect a real reader to this command.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../047/script.md) · [Recording guide](../index.md) · [Next script](../049/script.md)
