---
title: Preview a journal title
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/foundations/04-preview-a-journal-title.md

PURPOSE:
Teach the first C++ output statement, input check and exit status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Preview a journal title

Before a journal accepts a note, it can show its title for review. Start with one line of output. Then let the operator supply the title.

## 1. Compile and run the first program

In the [practice folder](01-set-up-cpp.md), create `journal-preview.cpp`. In Notepad, choose **File → Save As**, set **Save as type** to **All files**, and choose **UTF-8**. In Nano, run `nano journal-preview.cpp`, paste the example, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~cpp
#include <iostream>

int main()
{
    std::cout << "Journal preview: Check the settlement file\n";
    return 0;
}
~~~

Use the commands for your shell. Run the second command only after the compiler returns without errors.

**PowerShell**

~~~powershell
g++ -std=c++20 -Wall -Wextra -Wpedantic -o .\journal-preview.exe .\journal-preview.cpp
.\journal-preview.exe
~~~

**Bash on Ubuntu**

~~~bash
g++-13 -std=c++20 -Wall -Wextra -Wpedantic -o journal-preview journal-preview.cpp
./journal-preview
~~~

The program should print:

~~~text
Journal preview: Check the settlement file
~~~

The header `<iostream>` declares the standard streams. `std::cout` sends text to standard output. The `\n` at the end of the text starts a new line. Returning zero from `main` tells the shell the program finished successfully.

## 2. Read the title before displaying it

Save the first program. Create `journal-input.cpp` in the same folder and paste this version.

~~~cpp
#include <iostream>
#include <string>

int main()
{
    std::cout << "Journal title: " << std::flush;

    std::string title;
    if (!std::getline(std::cin, title)) {
        std::cerr << "Could not read a title.\n";
        return 1;
    }

    if (title.find_first_not_of(" \t\r") == std::string::npos) {
        std::cerr << "Enter a title.\n";
        return 1;
    }

    std::cout << "Journal preview: " << title << '\n';
    return 0;
}
~~~

`std::cin` reads what you type. `std::getline` reads to the end of the line and puts the text in `title`. The first condition checks for a failed read. The second looks for a character other than a space, tab or carriage return. If it finds none, the program asks for a title. Otherwise it prints the text as entered.

**PowerShell**

~~~powershell
g++ -std=c++20 -Wall -Wextra -Wpedantic -o .\journal-input.exe .\journal-input.cpp
.\journal-input.exe
$LASTEXITCODE
~~~

**Bash on Ubuntu**

~~~bash
g++-13 -std=c++20 -Wall -Wextra -Wpedantic -o journal-input journal-input.cpp
./journal-input
echo $?
~~~

Enter `Check the settlement file`. Expect the same preview as before and a status of `0`. Run it again and press Enter without typing a title. Expect `Enter a title.` and status `1`. Try three spaces and check for the same refusal. The program displays the title and has no file to update yet.

If the compiler cannot find the source, use `Get-ChildItem` in PowerShell or `ls` in Bash. Check the working folder and look for a filename ending in `.cpp.txt`.

[Previous · Review the C++ basics](03-review-the-cpp-basics.md) · [Next · Read a handover file](05-read-a-handover-file.md)
