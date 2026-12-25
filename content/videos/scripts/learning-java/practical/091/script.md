<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/091/script.md

PURPOSE:
  Demonstrate the Java exercise “Keep separate calculations independent”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 091 · Keep separate calculations independent

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson91.java](Lesson91.java) · [Postfix.java](../086/Postfix.java). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Keep a valid zero

*At the Umicom office workstation, Sara points to @image1. Keep successful answers, including zero.*

**Sara.** Sammy, the middle line failed. Can we still use the answer from the last line?

**Sammy.** Yes. Each line is a separate calculation. Let’s keep two lists on the screen. In the first we’ll put the expressions we’ve been given. In the second we’ll write down only the answers we can use. Look closely at the last subtraction.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Write `4 6 +`, `7 0 /` and `7 7 -` on separate lines. Start an empty answer list. Add a number only when that line finishes successfully.*

![Lines 1 and 3 produce valid numbers. The error on line 2 does not remove the zero on line 3.](trace.svg)

**Sara.** A failed calculation also has zero in its value field. Why doesn’t that give us two zeros?

**Sammy.** Look at the message before you take the value. Seven divided by zero has a problem, so we leave the list alone. Seven minus seven gives zero with no problem at all. That one belongs in the list.

## 1:22–2:44 · Collect successful answers

**Sara.** Why use `List.of` for one list and `ArrayList` for the other?

**Sammy.** We know the three input strings up front. The list we get from `List.of` won’t let us add another. For the answers we start with nothing and add one whenever a line succeeds. A growable list suits that job.

*Switch @image1 to the editor. Zoom to the line below. The input list stays fixed. `answers` is a growable `ArrayList<Long>`. `add` appends an answer when `result.ok()` succeeds, even when the result is zero. Run the program and pause on the result.*

```java
if (result.ok()) answers.add(result.value());
```

![Editor and PowerShell mock-up for Lesson91.java showing the initial result.](screen.svg)

```text
Answer 10
Answer 0
Errors 1
```

**Sammy.** We supplied three expressions and kept two answers. Subtract the length of the answer list from the number of expressions. That gives one failure. We can count it because each line produces either one answer or one error.

## 2:44–3:52 · Try the change

**Sara.** If the middle line works now, where will its answer appear?

**Sammy.** Change just the divisor from zero to one. Leave the subtraction at the end. Read the answers in the same order as the original lines and tell me where the seven belongs.

*Pause for a prediction. Change the second expression to `7 1 /`. Leave the last expression alone. Save, recompile and rerun the program.*

![The valid zero still appears after the repaired division.](practice.svg)

**Sammy.** Ten comes first, seven goes in the middle and the final zero stays where it belongs. All three calculations succeeded. If the zero disappears, look at the condition that decides whether to keep an answer.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../090/script.md) · [Recording guide](../index.md) · [Next script](../092/script.md)
