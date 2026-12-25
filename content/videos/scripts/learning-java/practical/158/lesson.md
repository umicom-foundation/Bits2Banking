<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/158/lesson.md

PURPOSE:
  Guide the learner through Java practice. Keep the start and end of a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 158 · Keep the start and end of a match

[Video script](script.md) · [Lesson158.java](Lesson158.java) · [Java course](../../../../../lessons/03-native-code/learning-java/index.md)

**I can put the cursor on the e. How do I select exactly the word expected?**

A selection has two boundaries. We’ll include the character at the first position and stop just before the second position. This is a **half-open interval**. Read `[6,14)` as positions 6 up to, but excluding, 14.

## 1. Work it out first

1. **Start.** Leave the original report on screen. Count from zero to the e in expected. Put a vertical mark immediately before that letter. That gives us the first boundary.
2. **Stop.** Move to the space after the final d. Put a second mark before the space. The d is at thirteen. Fourteen is the first position outside the word.
3. **Length.** Subtract the first boundary from the second. Now count the letters between the marks. You should have eight. There’s no need to add one to this difference.

![Start · 6. Stop · 14. Length · 14 − 6 = 8.](trace.svg)

**What happens if there’s no space at the end of the line?**

Look at value. It starts at fifteen. After reading five letters we reach twenty, the length of the line. We can use twenty as the end of the selection. We must stop before trying to read a character at twenty.

![The word expected occupies indexes 6 through 13 and columns 7 through 14. Index 14 is the space after the word.](../../../learning-c/practical/word-boundaries.svg)

## 2. Prepare the Java example

Use the [Java setup guide](../index.md) and JDK 21. Open your practice folder. Keep the capital L in the filename so it matches the public class. Save the example as `Lesson158.java`.

```java
public class Lesson158 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "col 3 expected value";
        int pos = 0;
        while (pos < line.length()) {
            while (pos < line.length() && !letter(line.charAt(pos))) ++pos;
            if (pos == line.length()) break;
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            System.out.println(word + " [" + start + "," + pos + ")");
        }
    }
}
```

**Should I pass eight or fourteen as the second argument to substring?**

```java
String word = line.substring(start, pos);
```

Java wants the end index. Give it six and fourteen. Stop immediately before fourteen and count what remains. You get eight letters. If you passed eight as the end index, you’d keep just two letters, e and x.

## 3. Run the example

Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version.

**Windows PowerShell**

```powershell
javac Lesson158.java
java Lesson158
```

**Bash**

```bash
javac Lesson158.java
java Lesson158
```

![Editor and PowerShell mock-up for Lesson158.java.](screen.svg)

### Expected result

```text
col [0,3)
expected [6,14)
value [15,20)
```

The pairs are indexes for the program. Each pair describes a continuous piece of the original string. A gap between pairs accounts for the separators. The last interval ends at the length of the line.

## 4. Try it yourself

**Can a selection start at zero and still have a length of eight?**

1. Change the input string to `expected value`. Keep the space between the words.
2. Predict the result before you look at the next screen.
3. Save your change, rebuild and run again. Stop if the build fails.

![Practice mock-up for Lesson158.java after the change.](practice.svg)

```text
expected [0,8)
value [9,14)
```

Remove the part before expected. Put the first mark at zero. The second is now at eight and we’ve kept exactly the same eight letters. The space still occupies a position. That’s why the v starts at nine.

**Check your understanding.** Use `col` alone. You should see `col [0,3)`. Check that the final character is at index 2.

## If you get a different result

If the last letter is missing, check the stopping position. It must be the first position after the word. Check the limit before reading the next character.

[Previous lesson](../157/lesson.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Next lesson](../159/lesson.md)
