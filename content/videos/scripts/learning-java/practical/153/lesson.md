<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/153/lesson.md

PURPOSE:
  Guide learners through the Java example. Show the matching text in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 153 · Show the matching text in context

[Video script](script.md) · [Lesson153.java](Lesson153.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](../148/WordIndex.java) · [MatchLines.java](../152/MatchLines.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show the original message beside a matching line number?**

Keep the original lines in order while you build the index. The index answers **where** the match is. The list of lines answers **what** was written there. These examples count file lines from 1 and list positions from 0.

## 1. Return to the original text

1. Copy the four messages from the example. The second string is empty. Leave that row in your list.
2. Mark the lines containing `expected` and the lines containing `col`. In `all` mode the only shared line is 1.
3. Subtract 1 from that line number to find position 0 in the stored list. Display the line number followed by the original message.

![The empty second line keeps its place. The word expected occurs on lines 1 and 3.](trace.svg)

**Why go back to the original line? Couldn’t you just print the words in the index?**

Have a look at the first message. Can you see the three after col? We left digits out of our word index. We also changed capital letters to lowercase. To show you exactly what was written I need to go back to the text we saved.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java), [WordIndex.java](../148/WordIndex.java) and [MatchLines.java](../152/MatchLines.java) in that folder. Keep these files side by side. Create `Lesson153.java` in the practice folder. Type the example or open [Lesson153.java](Lesson153.java).

**Lesson153.java**

```java
import java.util.List;

public class Lesson153 {
    public static void main(String[] args) {
        var lines = List.of("col 3 expected value", "", "end expected value",
                            "col 3 division by zero");
        var index = new WordIndex(lines);
        var a = index.lookup("expected");
        var b = index.lookup("col");
        var hits = MatchLines.combine(a, b, "all");
        for (int n : hits)
            System.out.println(n + " | " + lines.get(n - 1));
    }
}
```

**Read this line again**

```java
System.out.println(n + " | " + lines.get(n - 1));
```

**Why put the subtraction inside Java’s `get` call?**

Read the number we’re displaying. I want it exactly as the index gave it to me. I only want to subtract one for the moment when I fetch the text from the list. Doing it inside get makes those two uses easy to tell apart.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java WordIndex.java MatchLines.java Lesson153.java
java Lesson153
```

**Ubuntu Bash**

```bash
javac Terms.java WordIndex.java MatchLines.java Lesson153.java
java Lesson153
```

![Editor and PowerShell mock-up showing Lesson153.java and the expected result.](screen.svg)

## 4. Read the result

```text
1 | col 3 expected value
```

The number before the vertical bar is the physical line in our list. Everything after the bar comes from the original string. In the first result the 3 is a column in the calculator’s input.

## 5. Try a change

**Can you find the message about an expected value that doesn’t give a column?**

1. Change only the mode from `"all"` to `"without"`.
2. Find the line with `expected` and no `col`. Include the empty row when counting.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A blank line still occupies a position in the file.](practice.svg)

**Expected output after the change**

```plaintext
3 | end expected value
```

Keep expected as the first word. We’ll exclude the lines that contain col. That leaves the message at the end of an expression. Count the blank row when you go back to the list. It’s on line three even though it’s only the second message with words in it.

**One more check.** Change the mode to `"any"`. You should see lines 1, 3 and 4. The second row has no indexed words but still counts towards the numbering.

## If you get a different result

If you land on the line following the match, subtract one when reading the original list. Leave the number you display unchanged.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../152/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../154/lesson.md)
