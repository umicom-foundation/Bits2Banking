<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/141/script.md

PURPOSE:
  Present the C++ demonstration. Find the first matching characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 141 · Find the first matching characters

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson141.cpp](lesson141.cpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson141.cpp -o lesson141.exe
.\lesson141.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson141.cpp -o lesson141
./lesson141
```

## 0:00–0:34 · Find the first letter

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, when I click Find in my editor, how does it know where to put the cursor?

**Sammy.** Let me take one line from the report we made last time. I’ll put it on the screen exactly as it appeared. Pick the word zero. Before I touch the keyboard, tell me where you’d put the cursor if I asked you to find that word.

## 0:34–1:23 · Count from the first character

*Zoom in on @image1. Copy `division by zero` onto a line. Put one mark under each character, including each space. Below the marks write the positions from 0 to 15. This is how the string is indexed. Point to the first letter of `zero`. Count again from 1, as you would when giving someone a column number. Which number goes with the same letter?*

![The z begins at index 12, which is column 13. The shorter search begins inside division.](trace.svg)

**Islam.** Sammy, I’ve counted thirteen. Why have you written twelve above the z?

**Sammy.** Put your finger on the first letter. I’ve written zero above it and one below it. Now move along one place at a time. Both numbers go up together. When you reach the z, the number above it is twelve. The column I’ll show you is thirteen.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson141.cpp`.*

```cpp
auto pos = line.find(term);
```

**Islam.** Why does the C++ program check std::string::npos before adding one?

**Sammy.** The search returns a special position when the letters aren’t there. That’s what npos represents. It’s an unsigned value. If I added one straight away I could turn that special value into zero. I check it first, then convert a real position to a column.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson141.cpp and the expected result.](screen.svg)

```text
Column 13
```

**Sammy.** There’s our thirteen. Try counting along from the other end of the line. Four letters in zero and sixteen characters altogether. That puts the first of those four at column thirteen. Now I want to try a word that looks as if it isn’t there.

## 2:22–3:24 · Try the change

**Islam.** What if I type the last six letters of division on their own?

*On @image1 change the example. Change only the search term from `"zero"` to `"vision"`. Underline the matching letters in `division`. Count from 1. Save, compile and run again.*



![Practice mock-up. A sequence of characters can match inside a larger word.](practice.svg)

```plaintext
Column 3
```

**Sammy.** There they are, starting at the third character. We’ve found the letters in exactly the order we asked for. If we were using the editor’s whole-word option, we’d expect a different result. That gives us a useful way to check the next few examples.

**Sammy.** Try the first word on the line before you finish. A search that starts right at the beginning is one of the easiest ones to get wrong.

## Files for the demonstration

**lesson141.cpp**

```cpp
#include <iostream>
#include <string>

int main() {
    std::string line = "division by zero";
    std::string term = "zero";
    auto pos = line.find(term);
    if (pos == std::string::npos) std::cout << "No match\n";
    else std::cout << "Column " << pos + 1 << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../140/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next script](../142/script.md)
