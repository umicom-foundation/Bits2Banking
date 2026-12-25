<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/046/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep a filename together”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 046 · Keep a filename together

[Video script](script.md) · [lesson46.cpp](lesson46.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I pass a filename that contains a space?**

Suppose you saved a copy of your report as `review copy.txt`. The space is part of the filename. Your shell, the program that reads the command you type, needs to know where the filename begins and ends.

## 1. Count what reaches the program

Write `changes` on one line and `review copy.txt` on the next. Put straight double quotes around the filename when you type the command. Leave changes outside those quotes.

![The quotation marks group review copy.txt into one argument. The mode is the other argument.](trace.svg)

## 2. Check the argument count first

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson46.cpp` in your editor. Type the complete program or open [lesson46.cpp](lesson46.cpp).

```cpp
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Need mode and file\n";
        return 2;
    }
    std::cout << "Mode " << argv[1] << '\n';
    std::cout << "File " << argv[2] << '\n';
    return 0;
}
```

**Find this line**

```cpp
if (argc != 3) {
```

Count the program name, the mode and the file. That makes three entries. After this check succeeds, `argv[2]` contains the entire filename.

Watch what happens at the terminal. The quotes tell the shell which characters belong together. By the time the program prints the filename, we can see the space but the surrounding quotes have gone. That’s just what we wanted.

**How do we know that it’s safe to look at position two?**

The guard asks for a count of three, including the program name. If we have any other count we return from main before reading those positions. When the guard lets us through, the mode is in position one and the filename is in position two.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson46.cpp -o lesson46.exe
.\lesson46.exe changes "review copy.txt"
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson46.cpp -o lesson46
./lesson46 changes "review copy.txt"
```

![C++ editor and PowerShell mock-up with the expected result for lesson46.cpp](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Mode changes
File review copy.txt
```

The mode is changes. The file argument is review copy.txt, all in one piece. The program only displays these two values. You can practise before you’ve created any file.

## 5. Try a change

**If I leave out the quotes, will the program still find the filename?**

Repeat the run command without the two double quotes. Keep the space. Count the arguments again before pressing Enter.

In PowerShell run `.\lesson46.exe changes review copy.txt`. In Bash run `./lesson46 changes review copy.txt`.

**Check your answer.** Now we’ve supplied changes, review and copy.txt as three arguments. The program asks for a mode and file because its count is wrong. Put the quotes back and run once more. The two values reappear.

![Three arguments arrived where the program needs two.](practice.svg)

**If you get stuck.** Put the arguments after the executable name on the run line. Adding them to the compiler line passes them to the compiler.

When a filename looks right, check how many arguments actually arrived.

[Previous lesson](../045/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../047/lesson.md)
