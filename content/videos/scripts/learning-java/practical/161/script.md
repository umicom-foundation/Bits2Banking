<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/161/script.md

PURPOSE:
  Record the demonstration of Java practice. Count overlapping pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 161 · Count overlapping pairs

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [Lesson161.java](Lesson161.java)

Use the [Java setup guide](../index.md) and JDK 21. Open your practice folder. Keep the capital L in the filename so it matches the public class. Save the example as `Lesson161.java`.

**Windows PowerShell**

```powershell
javac Lesson161.java
java Lesson161
```

**Bash**

```bash
javac Lesson161.java
java Lesson161
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** If Java remembers a match, why do we also need its position?

**Sammy.** In `value value value`, a Boolean can tell us that the word before this one matched. It can’t tell us which column to print. The program keeps an integer for that purpose. Let’s track both variables as the middle word changes roles.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First word · Column 1. Second word · Pair at 1. Third word · Pair at 7.](trace.svg)

**Sammy.** Write `value value value` across the page. Underline the first word. Remember its column. We haven’t read a second word yet, so there is no complete pair.

**Sammy.** Move to the second word. The word before it was value, so we have a pair starting at column one. Leave your finger on this second word. We’ll need it again.

**Sammy.** Use the middle word as the beginning of a new pair. The third word completes it. Write seven underneath your first answer. Include the space when you count the columns.

**Islam.** Doesn’t that count the middle word twice?

**Sammy.** It does belong to two pairs. Look at the two starting positions. My first search begins at one and my second begins at seven. If I threw away both words after the first match, I’d lose the second starting position.

## 1:40–2:36 · Check the result

*Zoom in on this line in `Lesson161.java`.*

```java
first = start;
```

**Islam.** Why use a boolean and an integer?

**Sammy.** The boolean tells us whether the word on the previous pass was value. The integer tells us where that word began. When the current word agrees, we need both pieces of information to decide what to print.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for Lesson161.java.](screen.svg)

```text
Column 1
Column 7
Matches 2
```

**Sammy.** The output counts two occurrences on a single line. The order of the two assignments after the comparison lets the next pass use the current word as a possible start.

## 2:36–3:40 · Try the second example

**Islam.** What if I put expected in the middle?

*Change the input from `value value value` to `value expected value`. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for Lesson161.java after the change.](practice.svg)

```text
Matches 0
```

**Sammy.** Watch the flag as we read the word expected. It becomes false. The last value gives us a possible new start, but there isn’t another word after it. There are still two copies of value on the line and there are no adjacent pairs.

**Sammy.** Try four copies of `value` separated by one space each. Expect three starts at columns 1, 7 and 13.

## Reference for the recording

```java
public class Lesson161 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "value value value";
        int pos = 0;
        int matches = 0;
        boolean previous = false;
        int first = 0;
        while (pos < line.length()) {
            while (pos < line.length() && !letter(line.charAt(pos))) ++pos;
            if (pos == line.length()) break;
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            if (previous && word.equals("value")) {
                System.out.println("Column " + (first + 1));
                ++matches;
            }
            // Only the most recent word can begin the next pair.
            previous = word.equals("value");
            first = start;
        }
        System.out.println("Matches " + matches);
    }
}
```

[Previous script](../160/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next script](../162/script.md)
