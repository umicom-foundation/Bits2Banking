<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/160/lesson.md

PURPOSE:
  Guide the learner through Java practice. Find two words next to each other.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 160 · Find two words next to each other

[Video script](script.md) · [Lesson160.java](Lesson160.java) · [Java course](../../../../../lessons/03-native-code/learning-java/index.md)

**Both words are on the line. How do I know they appear together in the right order?**

The search now asks for the phrase `expected value`. We’ll treat any run of separators as a gap between words. A different word breaks the phrase. Keep two pieces of information about the previous word. Was it `expected`, and where did it start?

## 1. Work it out first

1. **Read expected.** Underline expected at the start of `expected value, expected value`. Remember the position. We haven’t seen the second word yet, so there’s nothing to print.
2. **Read value.** Check the current word against value while you can still remember the previous word. The pair matches. Give the reader the column of expected, where the phrase begins.
3. **Next pair.** Move past the comma and space. Read the next expected and remember its new position. When value arrives again, report seventeen. The second match needs its own starting point.

![Read expected · Remember 1. Read value · Report 1. Next pair · Report 17.](trace.svg)

**Why do you check for a match before you update the previous word?**

If I replace the note on my desk as soon as I read value, I’ve forgotten what came before it. I need the old note for one more comparison. Once I’ve made that decision, I can keep the current word for the next turn.

## 2. Prepare the Java example

Use the [Java setup guide](../index.md) and JDK 21. Open your practice folder. Keep the capital L in the filename so it matches the public class. Save the example as `Lesson160.java`.

```java
public class Lesson160 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "expected value, expected value";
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
            previous = word.equals("expected");
            first = start;
        }
        System.out.println("Matches " + matches);
    }
}
```

**Could we check the whole line with contains instead?**

```java
previous = word.equals("expected");
```

That would look for a particular run of characters. In this exercise we also accept a comma or several spaces between the words. We compare the words separately and remember only the previous result and its position.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
javac Lesson160.java
java Lesson160
```

**Bash**

```bash
javac Lesson160.java
java Lesson160
```

![Editor and PowerShell mock-up for Lesson160.java.](screen.svg)

### Expected result

```text
Column 1
Column 17
Matches 2
```

There are two matches. A line index can tell us that both words occur. The extra comparison checks their order and whether another word came between them.

## 4. Try it yourself

**What if another word comes between them the first time?**

1. Change the line to `expected other value, expected value`. Leave the search words alone.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for Lesson160.java after the change.](practice.svg)

```text
Column 23
Matches 1
```

After expected we now read other. That changes what we remember, so the first value no longer completes a pair. We inserted five letters and a space. The second phrase moves six columns and still matches.

**Check your understanding.** Try `value expected` and expect zero matches. Try `expected, value` and expect one at column 1. The comma is a separator under this rule.

## If you get a different result

If a word between the two terms still gives a match, update the previous-word flag on every word. It needs to become false as soon as you read a different word.

[Previous lesson](../159/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Java course](../../../../../lessons/03-native-code/learning-java/index.md)

[Next lesson · Count overlapping pairs](../161/lesson.md)
