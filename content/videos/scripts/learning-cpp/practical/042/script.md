<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/042/script.md

PURPOSE:
  Demonstrate the C++ exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 042 · Refuse an incomplete report

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson42.cpp](lesson42.cpp) · [report.txt](report.txt). Keep the input file visible beside the program.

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

## 0:00–0:29 · A complete report or a clear error

*At the office workstation, Adam points to @image1. Keep the filename visible. Number the lines and replace only the last name while the viewer watches.*

**Adam.** Why stop the whole comparison because of one bad row? Couldn’t we keep the good ones?

**Sammy.** That worked when we were looking for individual mistakes. Think about the question we’re answering now. If a bad row disappears from one version, the comparison could tell us a name was removed. We’d be reporting a change that we haven’t established.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.*

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

**Sammy.** Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

## 1:16–2:40 · Return a map after a complete read

**Adam.** Why do we catch one exception and then throw a different one?

**Sammy.** The parser can tell us that a row is invalid. The reader also knows the filename and position. It adds both to the message. The outer catch receives the explanation and the local map goes out of scope. After normal input we still check the stream for a read failure before returning the map.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (!rows.insert({row.name, row.counts}).second) {
```

![C++ editor and PowerShell mock-up with the expected result for lesson42.cpp](screen.svg)

```text
Loaded 3
```

**Sammy.** The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 2:40–3:48 · Try the change

**Adam.** Can we prove that the reader catches a bad last line as well?

**Sammy.** On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

*Wait for an answer. Temporarily use `Read|4|2` as the last line in `report.txt`.*

![The reader stops on line 3 without returning a partial report.](practice.svg)

**Sammy.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again. A single input file is now either available for comparison or accompanied by a reason to stop.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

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

[Practise this example](lesson.md) · [Previous script](../041/script.md) · [Recording guide](../index.md) · [Next script](../043/script.md)
