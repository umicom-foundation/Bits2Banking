<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/162/script.md

PURPOSE:
  Record the demonstration of C++ practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 162 · Highlight an exact match in the original line

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson162.cpp](lesson162.cpp)

Open your [C++17 practice folder](../index.md). Use the same compiler and terminal as in the earlier report exercises. Save the example as `lesson162.cpp`.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson162.cpp -o lesson162.exe
.\lesson162.exe
```

**Bash**

```bash
g++ -std=c++17 -Wall -Wextra lesson162.cpp -o lesson162
./lesson162
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** How do I tell C++ where the word ends before the comma?

**Sammy.** Read the first five letters of `value, expected value`. Pass the starting position and a count of five to `substr`. Compare that result with the word we want, then write it with brackets if it matches. The comma gets its own turn.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Sammy.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.

**Sammy.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.

**Sammy.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

**Adam.** Can’t we just split the line and put a space between each word?

**Sammy.** Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson162.cpp`.*

```cpp
auto word = line.substr(start, pos - start);
```

**Adam.** Why do we give substr a difference as its second argument?

**Sammy.** C++ expects a starting position and a character count. Subtracting the start from the stopping position gives exactly that count. If we passed the stopping position directly, our selection could include the punctuation and the next word.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson162.cpp.](screen.svg)

```text
[value], expected [value]
```

**Sammy.** Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 2:36–3:40 · Try the second example

**Adam.** Would values get a pair of brackets as well?

*Replace the first `value` in the input only with `values`. Keep the target and last word unchanged. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson162.cpp after the change.](practice.svg)

```text
values, expected [value]
```

**Sammy.** Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Sammy.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## Reference for the recording

```cpp
#include <iostream>
#include <string>

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main()
{
    const std::string line = "value, expected value";
    std::size_t size = line.size();
    std::size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            std::cout << line[pos];
            ++pos;
            continue;
        }
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (word == "value") std::cout << '[' << word << ']';
        else std::cout << word;
    }
    std::cout << '\n';
    return 0;
}
```

[Previous script](../161/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

[Next script · 163 · Search a C++ line with a string view](../163/script.md)
