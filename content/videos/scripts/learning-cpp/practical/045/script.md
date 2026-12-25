<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/045/script.md

PURPOSE:
  Demonstrate the C++ exercise “Pass words to a program”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 045 · Pass words to a program

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson45.cpp](lesson45.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Separate the program from its arguments

*At the office workstation, Islam points to @image1. Show the command before pressing Enter. Underline the program first, then each word supplied by the user.*

**Islam.** Sammy, every time we want a different report, do we have to go back into the editor?

**Sammy.** Let me show you another way. Look at the line we’re about to type in the terminal. The first part starts the program. I’m going to add two words after it. The program can read those words as soon as it starts.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Point to the run command. Cover the last two words. What remains is the part that launches the example. Uncover Write and advanced, one at a time.*

![The command passes Write and advanced as two arguments, numbered 1 and 2.](trace.svg)

**Sammy.** We used Write advanced in the last comparison. Today we’re interested in how those words arrive. I’ve put a number beside each one so we can see exactly what the program received. Count only the words that we supplied to it.

**Islam.** So if I type advanced first, will Write still be number one?

**Sammy.** Try swapping them on the command line. The first line would say one, advanced. The order comes straight from the command. Put Write back first for our next run.

## 1:07–2:13 · Read argc and argv

**Islam.** If we have two words, why does the count say three?

**Sammy.** In this run the program name occupies position zero. The argument count includes that position. Start the loop at one to read Write. Increment the index to two to reach advanced. Stop before three, because the last occupied position is one less than the count.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
for (int i = 1; i < argc; ++i) {
```

![C++ editor and PowerShell mock-up with the expected result for lesson45.cpp](screen.svg)

```text
1 Write
2 advanced
```

**Sammy.** The first line pairs one with Write. The second pairs two with advanced. We’re looking at two separate arguments. We haven’t asked the program to open a report or decide what those words mean yet.

## 2:13–3:09 · Try the change

**Islam.** What happens if I give it a third word?

**Sammy.** Keep the program as it is. Add the word Read after advanced on the run line. Press Enter and look for a third output line.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `.\lesson45.exe Write advanced Read`. In Bash run `./lesson45 Write advanced Read`.

To finish, try the command on its own. In PowerShell run `.\lesson45.exe`. In Bash run `./lesson45`.

![The same loop receives three words on this run.](practice.svg)

**Sammy.** The loop visits one more argument and prints 3 Read. Now try starting the program with no extra words. You’ll see the prompt come back straight away. There were no words for the loop to display. Next we’ll keep two words together when they belong to a single filename.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>

int main(int argc, char* argv[]) {
    for (int i = 1; i < argc; ++i) {
        std::cout << i << " " << argv[i] << '\n';
    }
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../044/script.md) · [Recording guide](../index.md) · [Next script](../046/script.md)
