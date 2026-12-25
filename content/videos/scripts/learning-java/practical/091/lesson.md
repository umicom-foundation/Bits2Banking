<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/091/lesson.md

PURPOSE:
  Teach the Java exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 091 · Keep separate calculations independent

[Video script](script.md) · [Lesson91.java](Lesson91.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the middle line failed. Can we still use the answer from the last line?
Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.
-->

**How can we count failures without dropping an answer of zero?**

We’ll evaluate three lines independently. A fresh stack belongs to each call. We want to keep every successful answer in order and count the failures.

## 1. Keep a valid zero

1. Evaluate `4 6 +`. Save 10 as the first answer.
2. Evaluate `7 0 /`. The division fails, so leave the answer list alone.
3. Evaluate `7 7 -`. Save 0. You now have two answers from three expressions.

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?**

Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 2. Collect successful answers

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md). Keep it beside [Lesson91.java](Lesson91.java) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```java
import java.util.ArrayList;
import java.util.List;

public class Lesson91 {
    public static void main(String[] args) {
        var lines = List.of("4 6 +", "7 0 /", "7 7 -");
        var answers = new ArrayList<Long>();
        for (String line : lines) {
            var result = Postfix.evaluate(line);
            if (result.ok()) answers.add(result.value());
        }
        for (long value : answers) System.out.println("Answer " + value);
        System.out.println("Errors " + (lines.size() - answers.size()));
    }
}
```

**Read this line again**

```java
if (result.ok()) answers.add(result.value());
```

The input list stays fixed. `answers` is a growable `ArrayList<Long>`. `add` appends an answer when `result.ok()` succeeds, even when the result is zero.

**Why use `List.of` for one list and `ArrayList` for the other?**

We know the three input strings up front. The list we get from `List.of` won’t let us add another. For the answers we start with nothing and add one whenever a line succeeds. A growable list suits that job.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `Postfix.java`, `Lesson91.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Postfix.java Lesson91.java
java Lesson91
```

**Bash on Ubuntu**

```bash
javac Postfix.java Lesson91.java
java Lesson91
```

![Editor and PowerShell mock-up for Lesson91.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 10
Answer 0
Errors 1
```

We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 5. Try a change

**If the middle line works now, where will its answer appear?**

1. Change the second expression to `7 1 /`. Leave the last expression alone.
2. How many answers will be stored? Which one is exactly zero?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The valid zero still appears after the repaired division.](practice.svg)

**Expected output after the change**

```plaintext
Answer 10
Answer 7
Answer 0
Errors 0
```

**Check your answer.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

**One more check.** Make the middle expression `4 6`. You should still keep 10 and 0. To find out which line failed, we’ll keep its line number in the next lesson.

If the compiler cannot find `Postfix`, check the capital P in `Postfix.java` and compile both files from the same folder.

[Previous lesson](../090/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../092/lesson.md)
