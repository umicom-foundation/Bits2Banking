<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/147/lesson.md

PURPOSE:
  Guide learners through the Java example. Group line numbers by word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 147 · Group line numbers by word

[Video script](script.md) · [Lesson147.java](Lesson147.java) · [Terms.java](../143/Terms.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we get from a word to the lines that contain it?**

An **inverted index** lets you start with a word and find its locations. Think of the index at the back of a book. In this example each word points to a set of line numbers. The numbers printed inside the messages are part of the text.

## 1. Turn the report into a word index

1. Number the three sample messages from 1. Circle the first word of each message. Which two lines begin with `col`?
2. When you read a word for the first time, give it an empty set. Add the current line number to that set.
3. Look up the entry for `col`. Read its numbers in order. Compare them with the two circles on your page.

![The word col points to lines 1 and 3. The word value points to lines 1 and 2.](trace.svg)

**The message starts with col three. Why are you putting a one beside col?**

I’m counting lines in this sample. The first message happens to be telling us about column three in an earlier calculation. Here it’s on the first line of our report. That’s where I’ll send you if you want to read the message again.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java) in that folder. Create `Lesson147.java` in the practice folder. Type the example or open [Lesson147.java](Lesson147.java).

**Lesson147.java**

```java
import java.util.TreeMap;
import java.util.TreeSet;

public class Lesson147 {
    public static void main(String[] args) {
        String[] lines = {
            "col 3 expected value", "end expected value", "col 3 division by zero"
        };
        var index = new TreeMap<String, TreeSet<Integer>>();
        int number = 0;
        for (String line : lines) {
            ++number;
            for (String word : Terms.words(line)) {
                index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
            }
        }
        for (int hit : index.get("col")) System.out.println("Line " + hit);
    }
}
```

**Read this line again**

```java
index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
```

**What does `computeIfAbsent` save us doing by hand?**

First we need the set belonging to the current word. If Java can’t find one, the small function after the comma makes an empty tree set. We get the stored set back either way. Then we add the current number to it.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java Lesson147.java
java Lesson147
```

**Ubuntu Bash**

```bash
javac Terms.java Lesson147.java
java Lesson147
```

![Editor and PowerShell mock-up showing Lesson147.java and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 3
```

The entry for `col` contains 1 and 3. Each word can have its own set. The code at the end of this example assumes the requested word is present. Lesson 148 handles words that were never indexed.

## 5. Try a change

**Can we look up a second word without reading all three lines again?**

1. In the final loop change just the key `"col"` to `"value"`.
2. Mark the two lines containing that word. Leave all three input lines untouched.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The same index answers a second question.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 2
```

Once we’ve filled the table, yes. Point to value. It’s on the first line and the second. We only need to look at that one entry. In this short demonstration we’ll edit the last lookup and run again to show you the other answer.

**One more check.** Try the key `"zero"`. Expect `Line 3`. Try `"expected"` and expect lines 1 and 2. Use one of the existing keys here.

## If you get a different result

If the first line is numbered 0, check when the line number advances. The first message should be numbered 1. If you used a missing word, return to `col` and continue to lesson 148.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../146/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../148/lesson.md)
