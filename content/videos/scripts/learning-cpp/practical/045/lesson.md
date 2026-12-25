<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/045/lesson.md

PURPOSE:
  Teach the C++ exercise “Pass words to a program”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 045 · Pass words to a program

[Video script](script.md) · [lesson45.cpp](lesson45.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I give a program different input each time I start it?**

In lesson 44 the report included `Write advanced`. This time, you’ll type those two words after the command that starts your program. Each value supplied this way is called a command-line argument.

## 1. Separate the program from its arguments

Find the run command in section 3. Cover the last two words. What remains is the part that launches the example. Uncover Write and advanced, one at a time.

![The command passes Write and advanced as two arguments, numbered 1 and 2.](trace.svg)

## 2. Read argc and argv

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson45.cpp` in your editor. Type the complete program or open [lesson45.cpp](lesson45.cpp).

```cpp
#include <iostream>

int main(int argc, char* argv[]) {
    for (int i = 1; i < argc; ++i) {
        std::cout << i << " " << argv[i] << '\n';
    }
    return 0;
}
```

**Find this line**

```cpp
for (int i = 1; i < argc; ++i) {
```

With two supplied words, `argc` is 3. Follow `i` through 1 and 2. When it reaches 3 the loop stops before trying to read another word. `argv[0]` is reserved for the program name.

We used Write advanced in the last comparison. Today we’re interested in how those words arrive. I’ve put a number beside each one so we can see exactly what the program received. Count only the words that we supplied to it.

**If we have two words, why does the count say three?**

In this run the program name occupies position zero. The argument count includes that position. Start the loop at one to read Write. Increment the index to two to reach advanced. Stop before three, because the last occupied position is one less than the count.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson45.cpp -o lesson45.exe
.\lesson45.exe Write advanced
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson45.cpp -o lesson45
./lesson45 Write advanced
```

![C++ editor and PowerShell mock-up with the expected result for lesson45.cpp](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
1 Write
2 advanced
```

The first line pairs one with Write. The second pairs two with advanced. We’re looking at two separate arguments. We haven’t asked the program to open a report or decide what those words mean yet.

## 5. Try a change

**What happens if I give it a third word?**

Keep the program as it is. Add the word Read after advanced on the run line. Press Enter and look for a third output line.

In PowerShell run `.\lesson45.exe Write advanced Read`. In Bash run `./lesson45 Write advanced Read`.

To finish, try the command on its own. In PowerShell run `.\lesson45.exe`. In Bash run `./lesson45`.

**Check your answer.** The loop visits one more argument and prints 3 Read. Now try starting the program with no extra words. You’ll see the prompt come back straight away. There were no words for the loop to display.

![The same loop receives three words on this run.](practice.svg)

**If you get stuck.** Use `i < argc` as the loop condition. The entry at `argv[argc]` is a null pointer. It has no word for you to display.

Next we’ll keep two words together when they belong to a single filename.

[Previous lesson](../044/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../046/lesson.md)
