<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/159/script.md

PURPOSE:
  Record the demonstration of Java practice. List every whole-word match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 159 · List every whole-word match

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [Lesson159.java](Lesson159.java)

Use the [Java setup guide](../index.md) and JDK 21. Open your practice folder. Keep the capital L in the filename so it matches the public class. Save the example as `Lesson159.java`.

**Windows PowerShell**

```powershell
javac Lesson159.java
java Lesson159
```

**Bash**

```bash
javac Lesson159.java
java Lesson159
```

## 0:00–0:34 · The question

*At the Umicom office, Sara points to the example in the editor. Keep the result covered on @image1.*

**Sara.** Hey Sammy. I searched for value twice on the same line. How can I jump from the first one to the next?

**Sammy.** A list of matching lines would show this line once. To move between matches, save the starting column of each matching word. In this example the comparison is case-sensitive. The report and the search term use the same spelling.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Middle word · Skip expected. Last word · Column 17.](trace.svg)

**Sammy.** Start with `value, expected value`. Read up to the comma. Compare the five letters with the target. Record column one. Keep scanning after this match.

**Sammy.** Skip the comma and the space. Underline expected. It is a complete word, but it is different from the target. Leave the match count alone this time.

**Sammy.** Move past the next space. The second value starts at index sixteen. Write seventeen on your list. Check that the count agrees with the two positions you’ve recorded.

**Sara.** Wouldn’t it be quicker to stop as soon as we find the first one?

**Sammy.** That would answer a different question. If I only asked whether the message contains value, I could stop. Here the next button needs somewhere to go. If I stopped at the first match, I’d never know the second position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `Lesson159.java`.*

```java
if (word.equals(target)) {
```

**Sara.** Why do we use equals on the word instead of two equals signs?

**Sammy.** We want to compare the characters. Two string objects can hold the same characters without being the same object. The equals method gives us the content comparison we need, even for the word taken from the far end of the line.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for Lesson159.java.](screen.svg)

```text
Column 1
Column 17
Matches 2
```

**Sammy.** The last line counts occurrences. It says 2 even though we searched just one line. Each printed column is the beginning of a separate selection.

## 2:36–3:40 · Try the second example

**Sara.** If I shorten the target to val, should I still get two results?

*Change only the target from `"value"` to `"val"`. Leave the report line alone. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for Lesson159.java after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Read the next letter after val. It’s a u. We’re still in the middle of the word. A search for any sequence of letters would find val twice. This search compares complete words, so neither occurrence qualifies.

**Sammy.** Try the exact target `expected`. You should get `Column 8` and `Matches 1`. Try `Value` with an uppercase V and expect no match.

## Reference for the recording

```java
public class Lesson159 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "value, expected value";
        String target = "value";
        int pos = 0;
        int matches = 0;
        while (pos < line.length()) {
            while (pos < line.length() && !letter(line.charAt(pos))) ++pos;
            if (pos == line.length()) break;
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            if (word.equals(target)) {
                System.out.println("Column " + (start + 1));
                ++matches;
            }
        }
        System.out.println("Matches " + matches);
    }
}
```

[Previous script](../158/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../160/script.md)
