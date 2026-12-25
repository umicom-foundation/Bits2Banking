<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/090/script.md

PURPOSE:
  Record the demonstration of D practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 090 · Highlight an exact match in the original line

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [lesson90.d](lesson90.d)

Use the [D setup instructions](../index.md). Open your practice folder. Choose DMD on Windows or LDC on Ubuntu. Save the example as `lesson90.d`.

**Windows PowerShell**

```powershell
dmd lesson90.d -of=lesson90.exe
.\lesson90.exe
```

**Bash**

```bash
ldc2 lesson90.d -of=lesson90
./lesson90
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** How does the D program keep the comma when it puts brackets around a word?

**Sammy.** Look at `value, expected value`. If we kept only the words, we would lose the comma and spaces. We’ll use a slice for the current word and a one-character slice whenever we reach a separator. Only complete matches get square brackets.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Sammy.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.

**Sammy.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.

**Sammy.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

**Adam.** Can’t we just split the line and put a space between each word?

**Sammy.** Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 1:40–2:36 · Check the result

*Zoom in on this line in `lesson90.d`.*

```d
write(line[pos .. pos + 1]);
```

**Adam.** What happens if the current character is punctuation?

**Sammy.** The separator branch writes that character as a slice of length one. The upper bound of a slice is excluded. After advancing the position we continue, so the same comma cannot be printed a second time.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for lesson90.d.](screen.svg)

```text
[value], expected [value]
```

**Sammy.** Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 2:36–3:40 · Try the second example

**Adam.** Would values get a pair of brackets as well?

*Replace the first `value` in the input only with `values`. Keep the target and last word unchanged. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for lesson90.d after the change.](practice.svg)

```text
values, expected [value]
```

**Sammy.** Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Sammy.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## Reference for the recording

```d
import std.stdio : write, writeln;

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

void main()
{
    string line = "value, expected value";
    size_t size = line.length;
    size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            write(line[pos .. pos + 1]);
            ++pos;
            continue;
        }
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        string word = line[start .. pos];
        if (word == "value") write("[", word, "]");
        else write(word);
    }
    writeln();
}
```

[Previous script](../089/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [D course](../../../../../lessons/03-native-code/learning-d/index.md)

[Next script · 091 · Return from a D search on the first hit](../091/script.md)
