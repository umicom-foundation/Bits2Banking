<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/089/script.md

PURPOSE:
  Record the demonstration of D practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 089 · Count overlapping pairs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson89.d](lesson89.d)

Use the [D setup instructions](../index.md). Open your practice folder. Choose DMD on Windows or LDC on Ubuntu. Save the example as `lesson89.d`.

**Windows PowerShell**

```powershell
dmd lesson89.d -of=lesson89.exe
.\lesson89.exe
```

**Bash**

```bash
ldc2 lesson89.d -of=lesson89
./lesson89
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** When I take a slice in D, do I have to keep it for the next match?

**Sammy.** We’ll take one slice for each word in `value value value`. Look at the word now, save whether it matched, and remember its starting position. That is enough information to count a pair on the next pass. Let’s see why the middle word matters twice.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Sammy.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.

**Sammy.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.

**Sammy.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

**Islam.** Doesn’t that count the middle word twice?

**Sammy.** It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson89.d`.*

```d
first = start;
```

**Islam.** Who owns the letters in this D slice?

**Sammy.** They belong to the original string. We only need the slice long enough to compare it. We keep a Boolean answer and the starting offset for the next iteration. There’s no need to store the entire previous word.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson89.d.](screen.svg)

```text
Column 1
Column 7
Matches 2
```

**Sammy.** The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 2:36–3:40 · Try the second example

**Islam.** What if I put expected in the middle?

*Change the input from `value value value` to `value expected value`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson89.d after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Sammy.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## Reference for the recording

```d
import std.stdio : writeln;

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

void main()
{
    string line = "value value value";
    size_t size = line.length;
    size_t pos = 0;
    size_t matches = 0;
    bool previous = false;
    size_t first = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        string word = line[start .. pos];
        if (previous && word == "value") {
            writeln("Column ", first + 1);
            ++matches;
        }
        // The next word can pair only with the one we just read.
        previous = word == "value";
        first = start;
    }
    writeln("Matches ", matches);
}
```

[Previous script](../088/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../090/script.md)
