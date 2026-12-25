<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/162/script.md

PURPOSE:
  Record the demonstration of Java practice. Highlight an exact match in the original line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 162 · Highlight an exact match in the original line

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [Lesson162.java](Lesson162.java)

Use the [Java setup guide](../index.md) and JDK 21. Open your practice folder. Keep the capital L in the filename so it matches the public class. Save the example as `Lesson162.java`.

**Windows PowerShell**

```powershell
javac Lesson162.java
java Lesson162
```

**Bash**

```bash
javac Lesson162.java
java Lesson162
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** Can Java put brackets around the matching words without editing the original string?

**Sammy.** We’ll read `value, expected value` and assemble a new line in a `StringBuilder`. Append an opening bracket, the matching word and a closing bracket. Keep each separator in order. At the end, we can compare both lines and see whether the comma moved.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![First selection · [value]. Separators · Comma and space. Last selection · [value].](trace.svg)

**Sammy.** Start with `value, expected value`. Read all the letters of the first word. Put an opening bracket before the v and a closing bracket after the e.

**Sammy.** Move past the comma and the space one character at a time. Write both exactly as you read them. The next word is expected. It stays as it is because it doesn’t match.

**Sammy.** At the last word, finish the comparison even though there isn’t another space. Close the bracket. Read the full sentence and check that the comma still follows the first selection.

**Adam.** Can’t we just split the line and put a space between each word?

**Sammy.** Take a close look at the original message. There’s a comma after the first word. We might also have two spaces between words. Once we’ve discarded those characters, we can’t tell which separator was there. We need to copy them as we go.

## 1:40–2:36 · Check the result

*Zoom in on this line in `Lesson162.java`.*

```java
var output = new StringBuilder();
```

**Adam.** Why is the output in a StringBuilder?

**Sammy.** Each call to append adds another piece in the order we read it. That lets us build the display without changing the string we are scanning. At the end we can send the completed result to the console in one call.

*Show @image1 full screen. Run the build command first. If it succeeds, run the program on the following line. Stop on a build error so you don’t run an earlier version. Reveal the answer.*

![Editor and PowerShell mock-up for Lesson162.java.](screen.svg)

```text
[value], expected [value]
```

**Sammy.** Only the matching words gain brackets. Every nonletter passes through unchanged. A pass through the loop must either consume a separator or advance to the end of a word.

## 2:36–3:40 · Try the second example

**Adam.** Would values get a pair of brackets as well?

*Replace the first `value` in the input only with `values`. Keep the target and last word unchanged. Save your change, rebuild and run again. Stop if the build fails. Pause before revealing the result.*

![Practice mock-up for Lesson162.java after the change.](practice.svg)

```text
values, expected [value]
```

**Sammy.** Read all six letters before deciding. The first five agree, but the word has another letter. Compare the complete word with the target. The last word still agrees, so we should see just one pair of brackets on the line.

**Sammy.** Try `value...value`. Expect `[value]...[value]`. Then try an empty line. The program should finish without reading a character past the end.

## Reference for the recording

```java
public class Lesson162 {
    static boolean letter(char ch) {
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
    }

    public static void main(String[] args) {
        String line = "value, expected value";
        var output = new StringBuilder();
        int pos = 0;
        while (pos < line.length()) {
            if (!letter(line.charAt(pos))) {
                output.append(line.charAt(pos));
                ++pos;
                continue;
            }
            int start = pos;
            while (pos < line.length() && letter(line.charAt(pos))) ++pos;
            String word = line.substring(start, pos);
            if (word.equals("value")) output.append('[').append(word).append(']');
            else output.append(word);
        }
        System.out.println(output);
    }
}
```

[Previous script](../161/script.md) · [Lesson index](../index.md) · [Compare the five programs](../../../learning-c/practical/index.md) · [Java course](../../../../../lessons/03-native-code/learning-java/index.md)

[Next script · 163 · Move the Java match into a method](../163/script.md)
