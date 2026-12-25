<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/041/lesson.md

PURPOSE:
  Teach the C++ exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 041 · Turn a line into a checked row

[Video script](script.md) · [lesson41.cpp](lesson41.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Is a row ready to use once we’ve separated the fields?**

A parser turns text into values that the program can use. We’ll accept exactly three fields separated by vertical bars. The name must be nonempty. Each count needs one to three digits from 0 to 9. The completed count must fit the plan.

## 1. Build a row only after validation

Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.

![A missing last field cannot supply a count.](trace.svg)

## 2. Build a row from a string stream

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson41.cpp` in your editor. Type the complete program or open [lesson41.cpp](lesson41.cpp).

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

Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

### Follow one good line

1. Find `Row parse(const std::string& line)`. Read its heading from left to right. A successful call returns one `Row`. The parameter `line` refers to the caller’s string and the function promises to leave it alone.
2. Follow `Read|4|4` through the three calls to `std::getline`. The last call extracts the final 4 and reaches the end. `number` converts each count separately.
3. In `return {name, {p, d}}`, the inner braces initialise `Counts`. The outer braces put that pair together with the name to form a `Row`.

**The last field starts with a digit. Why check the rest of it?**

A count like four followed by a letter must be rejected as a whole. The number function inspects each character. Before we reach it, the string stream has to produce all three parts. The last read must also reach the end, since another separator would mean an extra field.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson41.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 4
invalid row
invalid row
```

Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 5. Try a change

**What changes if I put a zero after the last bar in Save?**

Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

**In your editor** · Use `"Save|4|0"` as the second element of `lines`.

**Check your answer.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place.

**If you get stuck.** The minus one returned by `number` is a refusal signal. Check it before returning a Row. Keep the stream inside `parse` so every line starts with a fresh read position.

Next we’ll use the line number and filename to show where the first problem happened.

[Previous lesson](../040/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../042/lesson.md)
