---
title: Read a handover file
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/foundations/05-read-a-handover-file.md

PURPOSE:
Teach a scoped input file stream and distinguish an open failure from an empty file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a handover file

A teammate has left a short note in a plain-text file. Read its first line and show it in the terminal. This exercise opens the file for reading.

## 1. Save a practice note

In the same practice folder, create a text file named `handover.txt`. Type `Review the overnight report` on the first line and save it as UTF-8. Use **All files** and UTF-8 in Notepad, or create it with `nano handover.txt`. Keep real handover notes out of the practice folder.

## 2. Read the first line

Save this program as `read-handover.cpp`.

~~~cpp
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream note("handover.txt");
    if (!note) {
        std::cerr << "Could not open handover.txt.\n";
        return 1;
    }

    std::string title;
    if (!std::getline(note, title)) {
        std::cerr << "Could not read a line from handover.txt.\n";
        return 1;
    }

    if (title.find_first_not_of(" \t\r") == std::string::npos) {
        std::cerr << "The first line has no title.\n";
        return 1;
    }

    std::cout << "Handover: " << title << '\n';
    return 0;
}
~~~

**PowerShell**

~~~powershell
g++ -std=c++20 -Wall -Wextra -Wpedantic -o .\read-handover.exe .\read-handover.cpp
.\read-handover.exe
~~~

**Bash on Ubuntu**

~~~bash
g++-13 -std=c++20 -Wall -Wextra -Wpedantic -o read-handover read-handover.cpp
./read-handover
~~~

Expect `Handover: Review the overnight report`. The program looks for the filename in the shell's current folder. The `std::ifstream` object tries to open it. `std::getline` uses that file stream in the same way it used the terminal stream in the last lesson. Returning from `main` destroys the local stream and closes the file.

## 3. Compare the results

| Setup in the practice folder | Expected message | Exit status |
| --- | --- | --- |
| The sample file is present | `Handover: Review the overnight report` | 0 |
| The file has no bytes | `Could not read a line from handover.txt.` | 1 |
| The first line contains only a newline or spaces | `The first line has no title.` | 1 |
| The filename is absent | `Could not open handover.txt.` | 1 |

To try the empty and blank cases, keep your original note under a different name in the practice folder and create a new `handover.txt`. To test the missing file, rename the practice file and run the same executable again. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

The next lesson puts notes inside an object. Its journal can hold several titles before a later lesson writes them to a file.

[Previous · Preview a journal title](04-preview-a-journal-title.md) · [Next · Objects and a note journal](../01-objects-and-a-note-journal.md)
