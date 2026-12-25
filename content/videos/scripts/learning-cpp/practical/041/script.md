<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/041/script.md

PURPOSE:
  Demonstrate the C++ exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 041 · Turn a line into a checked row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson41.cpp](lesson41.cpp). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson41.cpp -o lesson41.exe
.\lesson41.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson41.cpp -o lesson41
./lesson41
```

## 0:00–0:29 · Build a row only after validation

*At the office workstation, Islam points to @image1. Underline the two bars. Hold on the empty last field and then display the zero beside it.*

**Islam.** Why can’t I just split the line at the bars and start comparing?

**Sammy.** Splitting tells us where the pieces are. It doesn’t tell us whether we can use them. Look at the second line. The final bar is there, but there’s nothing after it. We need a count before that row can take part in a comparison.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.*

![A missing last field cannot supply a count.](trace.svg)

**Sammy.** Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

## 1:16–2:40 · Build a row from a string stream

**Islam.** The last field starts with a digit. Why check the rest of it?

**Sammy.** A count like four followed by a letter must be rejected as a whole. The number function inspects each character. Before we reach it, the string stream has to produce all three parts. The last read must also reach the end, since another separator would mean an extra field.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
return {name, {p, d}};
```

![C++ editor and PowerShell mock-up with the expected result for lesson41.cpp](screen.svg)

```text
Read 4
invalid row
invalid row
```

**Sammy.** Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 2:40–3:48 · Try the change

**Islam.** What changes if I put a zero after the last bar in Save?

**Sammy.** Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

*Wait for an answer. Use `"Save|4|0"` as the second element of `lines`.*

**Sammy.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place. Next we’ll use the line number and filename to show where the first problem happened.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**lesson41.cpp** · Complete example

```cpp
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

struct Counts {
    int plan;
    int done;
};

int number(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

struct Row {
    std::string name;
    Counts counts;
};

Row parse(const std::string& line) {
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty()
        || !std::getline(input, plan, '|')
        || !std::getline(input, done, '|') || !input.eof()) {
        throw std::invalid_argument("invalid row");
    }
    int p = number(plan);
    int d = number(done);
    if (p < 0 || d < 0 || d > p) {
        throw std::invalid_argument("invalid row");
    }
    return {name, {p, d}};
}

int main() {
    const std::vector<std::string> lines{
        "Read|4|4", "Save|4|", "Write|4|5"
    };
    for (const auto& line : lines) {
        try {
            Row row = parse(line);
            std::cout << row.name << " " << row.counts.done << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../040/script.md) · [Recording guide](../index.md) · [Next script](../042/script.md)
