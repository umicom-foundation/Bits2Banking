<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/089/lesson.md

PURPOSE:
  Guide the learner through D practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 089 · Count overlapping pairs

[Video script](script.md) · [lesson89.d](lesson89.d) · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

**When I take a slice in D, do I have to keep it for the next match?**

We’ll take one slice for each word in `value value value`. Look at the word now, save whether it matched, and remember its starting position. That is enough information to count a pair on the next pass. Let’s see why the middle word matters twice.

## 1. Work it out first

1. **First word.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.
2. **Second word.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.
3. **Third word.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Doesn’t that count the middle word twice?**

It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 2. Prepare the D example

Use the [D setup instructions](../index.md). Open your practice folder. Choose DMD on Windows or LDC on Ubuntu. Save the example as `lesson89.d`.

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

**Who owns the letters in this D slice?**

```d
first = start;
```

They belong to the original string. We only need the slice long enough to compare it. We keep a Boolean answer and the starting offset for the next iteration. There’s no need to store the entire previous word.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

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

![Editor and PowerShell mock-up for lesson89.d.](screen.svg)

### Expected result

```text
Column 1
Column 7
Matches 2
```

The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 4. Try it yourself

**What if I put expected in the middle?**

1. Change the input from `value value value` to `value expected value`.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for lesson89.d after the change.](practice.svg)

```text
Matches 0
```

Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Check your understanding.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## If you get a different result

If there is only one hit, check that every word updates the flag, including the word that just completed a pair.

[Previous lesson](../088/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../090/lesson.md)
