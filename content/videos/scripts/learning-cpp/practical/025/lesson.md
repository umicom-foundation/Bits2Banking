<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/025/lesson.md

PURPOSE:
Teach The create-only mode of std::fopen with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 025 · Create a snapshot with exclusive access

[Recording script](script.md) · [Source file](lesson25.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**I ran the example twice. How do I keep the first copy of my report?**

Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 1. Create a new file without replacing one

Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line.

![Two attempts to create the same name](trace.svg)

**The create-only mode of std::fopen**

The C file interface is available in C++ through the cstdio header. The mode combines w for writing with x for exclusive creation. A null pointer tells us the attempt failed.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Start in an empty practice folder. This example creates `snapshot.txt`. Leave any existing file in place. If the name is taken, use a fresh folder for the first run.

Create `lesson25.cpp` in your editor.

```cpp
#include <iostream>
#include <cstdio>

int main()
{
    std::FILE* file = std::fopen("snapshot.txt", "wx");
    if (file == nullptr) {
        std::perror("Cannot create snapshot.txt");
        return 1;
    }
    const char* text = "PASS\nFAIL\nSKIP\nPASS\n";
    bool wrote = std::fputs(text, file) != EOF;
    bool closed = std::fclose(file) == 0;
    if (!wrote || !closed) {
        std::cerr << "Incomplete snapshot\n";
        return 1;
    }
    std::cout << "Saved snapshot.txt\n";
    return 0;
}
```

**Can we announce success as soon as `std::fputs` succeeds?**

Output can wait in a buffer. An error might only appear when `std::fclose` sends the last bytes to the file. Keep both results. Even if the write failed, we still need to close the file. After closing, we cannot use the old pointer to write again.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson25.cpp -o lesson25.exe
.\lesson25.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson25.cpp -o lesson25
./lesson25
```

![C++ editor and PowerShell mock-up for `lesson25.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Saved snapshot.txt
```

The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

On a second run, expect a diagnostic beginning with `Cannot create snapshot.txt`. The operating system supplies the remaining words.

## 5. Try the name a second time

Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

**In the terminal** · Use the same run command in the same directory. Do not rename the first snapshot. This second run exercises the refusal path.

**Check your answer.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins.

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

**If you get stuck.** Leave the x in the mode. Using w alone can truncate an existing file. If writing or closing fails, the new file might contain only part of the text. Inspect it before retrying in a fresh folder.

A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

**Further practice** · [Understand append and repeated saves](../../../../../lessons/03-native-code/learning-cpp/04-understand-append-and-repeated-save.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../024/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../026/lesson.md)
