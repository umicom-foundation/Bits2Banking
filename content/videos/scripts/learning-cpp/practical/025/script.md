<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/025/script.md

PURPOSE:
Present The create-only mode of std::fopen with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 025 · Create a snapshot with exclusive access

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Check that snapshot.txt is absent from the demonstration folder. Open [the lesson](lesson.md) and [lesson25.cpp](lesson25.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Can we keep the original snapshot?

*Begin with a folder that has no snapshot.txt. Leave enough room to see a new file appear. Use @image1 for the screen.*

**Islam.** I ran the example twice. How do I keep the first copy of my report?

**Sammy.** Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the empty folder beside the program. After the first run, keep the file open while trying the second run.*

![Two attempts to create the same name](trace.svg)

**Sammy.** Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line. The C file interface is available in C++ through the cstdio header. The mode combines w for writing with x for exclusive creation. A null pointer tells us the attempt failed.

## 1:04–2:10 · Create a new file without replacing one

**Islam.** If fputs accepts the text, can I print the success message straight away?

**Sammy.** Some output can still be buffered. Remember the result of fputs, then close the file and check that result as well. After fclose the pointer is no longer usable.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
std::FILE* file = std::fopen("snapshot.txt", "wx");
```

![C++ editor and PowerShell mock-up for `lesson25.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Saved snapshot.txt
```

**Sammy.** The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

## 2:10–3:10 · Try the name a second time

**Islam.** Could I just check whether the file exists and then open it for writing?

**Sammy.** Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

*Pause for a prediction. Leave the original file alone and run the same program again.*

**Sammy.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins. A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

*Switch @image1 to the second save attempt. Keep the unchanged lines on screen.*

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../026/script.md)
