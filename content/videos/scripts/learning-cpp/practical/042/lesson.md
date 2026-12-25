<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/042/lesson.md

PURPOSE:
  Teach the C++ exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 042 · Refuse an incomplete report

[Video script](script.md) · [lesson42.cpp](lesson42.cpp) · [report.txt](report.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why should one bad line stop a comparison?**

When comparing two files, skipping a row can make a check appear to have disappeared. Load into a local collection. Return it only when all the lines have been read and accepted. Stop at the first problem and identify its location.

## 1. A complete report or a clear error

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

## 2. Return a map after a complete read

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson42.cpp` in your editor. Type the complete program or open [lesson42.cpp](lesson42.cpp).

**lesson42.cpp** · Complete example

```cpp
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <fstream>
#include <map>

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

using Report = std::map<std::string, Counts>;

Report load(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open " + path);
    Report rows;
    std::string line;
    int position = 0;
    while (std::getline(input, line)) {
        ++position;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        try {
            Row row = parse(line);
            if (!rows.insert({row.name, row.counts}).second) {
                throw std::invalid_argument("duplicate");
            }
        } catch (const std::invalid_argument& error) {
            throw std::runtime_error(path + " line "
                + std::to_string(position) + " " + error.what());
        }
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read " + path);
    }
    return rows;
}

int main() {
    try {
        auto rows = load("report.txt");
        std::cout << "Loaded " << rows.size() << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
```

Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

### Where does the file become a report?

1. Start in `main` at `load("report.txt")`. The file stream opens that filename. Its first check tells you whether the program could open the file.
2. Follow one line from `std::getline` into `parse`. The program increments `position` once for each successful read, including a blank line. `rows.insert` reports whether this name was new.
3. Find `return rows`. It sits after the loop and the stream check. If reading stops with an error, control goes to the handler instead of reaching that return.

**Why do we catch one exception and then throw a different one?**

The parser can tell us that a row is invalid. The reader also knows the filename and position. It adds both to the message. The outer catch receives the explanation and the local map goes out of scope. After normal input we still check the stream for a read failure before returning the map.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `lesson42.cpp`, `report.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson42.cpp -o lesson42.exe
.\lesson42.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson42.cpp -o lesson42
./lesson42
```

![C++ editor and PowerShell mock-up with the expected result for lesson42.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Loaded 3
```

The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 5. Try a change

**Can we prove that the reader catches a bad last line as well?**

On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

**In your editor** · Temporarily use `Read|4|2` as the last line in `report.txt`.

**Check your answer.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again.

![The reader stops on line 3 without returning a partial report.](practice.svg)

**If you get stuck.** If the file will not open, check the current folder first. A final carriage return left by a Windows line ending is removed before parsing.

A single input file is now either available for comparison or accompanied by a reason to stop.

[Previous lesson](../041/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../043/lesson.md)
