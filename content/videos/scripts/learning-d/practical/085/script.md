<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/085/script.md

PURPOSE:
  Record the demonstration of D practice. Find the first column of each word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 085 · Find the first column of each word

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson85.d](lesson85.d)

Use the [D setup instructions](../index.md). Open your practice folder. Choose DMD on Windows or LDC on Ubuntu. Save the example as `lesson85.d`.

**Windows PowerShell**

```powershell
dmd lesson85.d -of=lesson85.exe
.\lesson85.exe
```

**Bash**

```bash
ldc2 lesson85.d -of=lesson85
./lesson85
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, if I click a search result, how does the editor know where to put the cursor?

**Sammy.** An editor needs the position of the match as well as its spelling. We’ll keep a position called `pos` as we read the report from left to right. For this exercise a word is a run of the letters A to Z or a to z. Spaces, digits and punctuation separate words. The examples use plain ASCII, with no tabs.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![col · Index 0. expected · Index 6. value · Index 15.](trace.svg)

**Sammy.** Write `col 3 expected value` on paper. Mark the c as position zero. Move three places, one for each letter. That first word starts at zero even though we finish reading it at three.

**Sammy.** Keep the spaces in your count. After col there’s a space, a three and another space. The next letter is e. Write down six before moving any further.

**Sammy.** Follow the eight letters in expected and skip the space. Mark the v at fifteen. Now count from one, as you would if you were telling someone where to place the cursor.

**Islam.** Why do we keep two positions if we only print one?

**Sammy.** Watch what happens to my finger as I read the word. By the time I know where it ends, I’ve moved away from the first letter. I need to remember where I started. That’s the job of start. The other position keeps moving.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson85.d`.*

```d
size_t start = pos;
```

**Islam.** When we take a slice in D, are we making another copy of the report?

**Sammy.** The slice refers to the part of the existing string between the two positions. We can display that part without copying the whole report. The positions are offsets in UTF-eight code units. For the plain letters and spaces in this example they agree with our count.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson85.d.](screen.svg)

```text
col 1
expected 7
value 16
```

**Sammy.** The displayed columns are one greater than the saved indexes. `col` begins in column 1. Read the 3 inside the report as part of the message. It tells us nothing about where `expected` starts.

## 2:36–3:40 · Try the second example

**Islam.** Will a colon after the three move all the words?

*Replace `col 3 expected value` with `col 3: expected value` in the input string. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson85.d after the change.](practice.svg)

```text
col 1
expected 8
value 17
```

**Sammy.** Take a look at col. We haven’t put anything in front of it. The other two words move one place to the right because we inserted a character before them. A character can affect a position even if it never becomes part of a word.

**Sammy.** Put two spaces before `col` in the original text. Expect columns 3, 9 and 18. Restore the original text afterwards.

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
        writeln(word, " ", start + 1);
    }
}
```

[Previous script](../084/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../086/script.md)
