<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/086/script.md

PURPOSE:
  Record the demonstration of D practice. Keep the start and end of a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 086 · Keep the start and end of a match

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson86.d](lesson86.d)

Use the [D setup instructions](../index.md). Open your practice folder. Choose DMD on Windows or LDC on Ubuntu. Save the example as `lesson86.d`.

**Windows PowerShell**

```powershell
dmd lesson86.d -of=lesson86.exe
.\lesson86.exe
```

**Bash**

```bash
ldc2 lesson86.d -of=lesson86
./lesson86
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** I can put the cursor on the e. How do I select exactly the word expected?

**Sammy.** A selection has two boundaries. We’ll include the character at the first position and stop just before the second position. This is a **half-open interval**. Read `[6,14)` as positions 6 up to, but excluding, 14.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Start · 6. Stop · 14. Length · 14 − 6 = 8.](trace.svg)

**Sammy.** Leave the original report on screen. Count from zero to the e in expected. Put a vertical mark immediately before that letter. That gives us the first boundary.

**Sammy.** Move to the space after the final d. Put a second mark before the space. The d is at thirteen. Fourteen is the first position outside the word.

**Sammy.** Subtract the first boundary from the second. Now count the letters between the marks. You should have eight. There’s no need to add one to this difference.

**Adam.** What happens if there’s no space at the end of the line?

**Sammy.** Look at value. It starts at fifteen. After reading five letters we reach twenty, the length of the line. We can use twenty as the end of the selection. We must stop before trying to read a character at twenty.

*Switch @image1 to the enlarged diagram. Give the viewer a moment to check the figures.*

![The word expected occupies indexes 6 through 13 and columns 7 through 14. Index 14 is the space after the word.](../../../learning-c/practical/word-boundaries.svg)

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson86.d`.*

```d
string word = line[start .. pos];
```

**Adam.** Which letter does D include at the right of the two dots?

**Sammy.** The number on the right marks where we stop. For the middle word we start at six and stop just before fourteen. A slice can end at the length of the string. Reading a single element at that same position would go past the end.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson86.d.](screen.svg)

```text
col [0,3)
expected [6,14)
value [15,20)
```

**Sammy.** The pairs are indexes for the program. Each pair describes a continuous piece of the original string. A gap between pairs accounts for the separators. The last interval ends at the length of the line.

## 2:36–3:40 · Try the second example

**Adam.** Can a selection start at zero and still have a length of eight?

*Change the input string to `expected value`. Keep the space between the words. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson86.d after the change.](practice.svg)

```text
expected [0,8)
value [9,14)
```

**Sammy.** Remove the part before expected. Put the first mark at zero. The second is now at eight and we’ve kept exactly the same eight letters. The space still occupies a position. That’s why the v starts at nine.

**Sammy.** Use `col` alone. You should see `col [0,3)`. Check that the final character is at index 2.

## Reference for the recording

```d
import std.stdio : writeln;

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

void main()
{
    string line = "col 3 expected value";
    size_t size = line.length;
    size_t pos = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        string word = line[start .. pos];
        writeln(word, " [", start, ",", pos, ")");
    }
}
```

[Previous script](../085/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../087/script.md)
