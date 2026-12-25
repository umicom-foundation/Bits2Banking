<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/143/lesson.md

PURPOSE:
  Guide learners through the Java example. Split a report line into words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 143 · Split a report line into words

[Video script](script.md) · [Lesson143.java](Lesson143.java) · [Terms.java](Terms.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does a program decide where a word finishes?**

For this search, a **word** is one or more consecutive English letters from A to Z or a to z. A digit, space or punctuation mark ends a word. Splitting text into pieces is called **tokenisation**. We’ll use the same rule in each language.

## 1. Where does each word end?

1. Write `col 3: division by zero`. Underline the four groups of letters. The number is a column reference, so we’ll leave it out of the word index.
2. Read the first three letters into a temporary space. At the space after `col`, save the word and empty that temporary space. Skip separators when there’s nothing to save.
3. Follow the final word to the end of the line. There’s no space after the last o. Save any letters still waiting.

![A space finishes col. The digit and colon create no words. The end of the line finishes zero.](trace.svg)

**Do we have to put a space at the end of every line to get that last word?**

No. Let me show you where that word is. The loop has finished, but we still have four letters waiting. If I stop here I lose zero. So I check once after the loop. If there’s a word left, I put it on the list.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](Terms.java) in that folder. Create `Lesson143.java` in the practice folder. Type the example or open [Lesson143.java](Lesson143.java).

**`Terms.java`**

Trace the loop with one word followed by punctuation, then one word at the end of a line. Check the final word after leaving the loop.

```java
import java.util.ArrayList;
import java.util.List;

public class Terms {
    public static List<String> words(String line) {
        var result = new ArrayList<String>();
        var word = new StringBuilder();
        for (char ch : line.toCharArray()) {
            if (ch >= 'A' && ch <= 'Z') ch = (char) (ch - 'A' + 'a');
            if (ch >= 'a' && ch <= 'z') {
                word.append(ch);
            } else if (!word.isEmpty()) {
                result.add(word.toString());
                word.setLength(0);
            }
        }
        // Keep the last word even when the final character is a letter.
        if (!word.isEmpty()) result.add(word.toString());
        return result;
    }
}
```

**Lesson143.java**

```java
public class Lesson143 {
    public static void main(String[] args) {
        String line = "col 3: division by zero";
        for (String word : Terms.words(line)) {
            System.out.println(word);
        }
    }
}
```

**Read this line again**

```java
for (String word : Terms.words(line)) {
```

**When Java clears the builder, what happens to the word we just saved?**

Look inside the helper. Before we shorten the builder we ask it for a string with the letters we’ve collected. That string is what we add to the list. The next word can use the same builder without changing the strings we’ve already stored.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java Lesson143.java
java Lesson143
```

**Ubuntu Bash**

```bash
javac Terms.java Lesson143.java
java Lesson143
```

![Editor and PowerShell mock-up showing Lesson143.java and the expected result.](screen.svg)

## 4. Read the result

```text
col
division
by
zero
```

Read the output downwards. Each word appears on its own line. There’s no empty row for the digit or the colon. The last line is `zero`. This helper will also split `col3` into the word `col` and a separator.

## 5. Try a change

**If there’s a colon immediately after a word and then a space, will we get a blank word?**

1. Change the main example’s line to `"Errors: 2"`.
2. Circle each run of letters. Will the colon or the digit make an extra word?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A digit separates words under this search rule.](practice.svg)

**Expected output after the change**

```plaintext
errors
```

The colon closes the word and we clear the letters we’ve saved. When we reach the space there’s nothing waiting, so we move on. The digit doesn’t start a word either. That leaves us with just one word to print.

**One more check.** Try `"value...VALUE"`. Expect `value` twice on separate lines. The scanner keeps repeated words because we may need to count them.

## If you get a different result

If the final word goes missing, check the line immediately after the loop in the helper. Save any remaining letters there. Consecutive separators should add no words.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../142/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../144/lesson.md)
