<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/020/script.md

PURPOSE:
Present Using a delimiter with std::getline with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 020 · Split a line with a string stream

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson20.cpp](lesson20.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson20.cpp -o lesson20.exe
.\lesson20.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson20.cpp -o lesson20
./lesson20
```

## 0:00–0:25 · Which field is absent?

*Show Write, four and three together on one line in the editor. Use @image1 for the screen.*

**Sara.** The whole row arrived as one line of text. How do I tell where the name ends?

**Sammy.** Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer on each vertical bar. Cover the last digit and point to the space where the missing value belongs.*

![Two separators mark three fields](trace.svg)

**Sammy.** Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one. A string stream lets us read the saved text like an input file. Each getline takes characters until it reaches the separator or the end. The separator is consumed and left out of the field.

## 1:04–1:54 · Separate the fields of a line

**Sara.** Do three successful reads prove that we reached the end?

**Sammy.** An extra bar can stop the third read too. We require the final read to reach the end of this string and reject empty fields. This is a check after reading.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
!input.eof()) {
```

![C++ editor and PowerShell mock-up for `lesson20.cpp`](screen.svg)

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main()
{
    std::string line = "Write|4|3";
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty() ||
        !std::getline(input, plan, '|') || plan.empty() ||
        !std::getline(input, done, '|') || done.empty() ||
        !input.eof()) {
        std::cout << "Invalid row\n";
    } else {
        std::cout << "Name: " << name << '\n';
        std::cout << "Plan: " << plan << '\n';
        std::cout << "Done: " << done << '\n';
    }
    return 0;
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Name: Write
Plan: 4
Done: 3
```

**Sammy.** The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 1:54–2:42 · Change one input

**Sara.** What would be lost if the program dropped an empty field at the end?

**Sammy.** Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

*Editor cue · Use `std::string line = "Write|4|";` first. For the second run, replace just the text inside the quotes.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row. This format has no quoting rule. A name containing a vertical bar would need a different format.

*Switch @image1 to the two invalid rows. Identify the empty slot and the extra field.*

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../021/script.md)
