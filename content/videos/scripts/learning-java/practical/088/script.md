<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/088/script.md

PURPOSE:
  Demonstrate the Java exercise “Check the answer and the error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 088 · Check the answer and the error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson88.java](Lesson88.java) · [Postfix.java](../086/Postfix.java). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Postfix.java Lesson88.java
java Lesson88
```

**Bash on Ubuntu**

```bash
javac Postfix.java Lesson88.java
java Lesson88
```

## 0:00–0:31 · Write the result you expect

*At the Umicom office workstation, Sara points to @image1. Compare three fields, even when the answer is zero.*

**Sara.** Sammy, if the result is zero, how do I know whether a calculation worked?

**Sammy.** Put seven minus seven beside four followed by a plus sign. One expression has a genuine answer of zero. The other is missing a value. Our calculator puts a zero in the value field for both, so we have to read further.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Find `7 7 -`, `4 +` and `4 6` in the test table. Read the fields after each expression in order. Compare the value, the token number and the problem text.*

![The successful subtraction and the two failed cases share a numeric field of zero. Only success has an empty problem field.](trace.svg)

**Sara.** Could I get away with checking just the number and the token?

**Sammy.** Compare the subtraction with the last row on the screen. Both have zero for the value and zero for the token. Only the subtraction has an empty message. If we skipped the message, an unfinished calculation could pass as a correct answer.

## 1:22–2:44 · Run a table of tests

**Sara.** Why use `equals` for the problem and a different check for the numbers?

**Sammy.** The two numbers are primitive values. We can compare those directly. With strings we care about the characters inside them. Two separate string objects can contain the same message, so we ask whether their contents are equal and flag a difference.

*Switch @image1 to the editor. Zoom to the line below. Read the `Case` record definition from left to right. Use `!=` for numeric comparisons. The last test negates `equals` so that different text also triggers a failure. Run the program and pause on the result.*

```java
if (got.value() != test.value() || got.token() != test.token()
```

![Editor and PowerShell mock-up for Lesson88.java showing the initial result.](screen.svg)

```text
10 cases passed
```

**Sammy.** The program compares all three fields for each of ten inputs. It stops at the first difference. If you see the full count, every row matched its expectation. That tells us exactly which examples we’ve checked. There are many more we could try.

## 2:44–3:52 · Try the change

**Sara.** How do I know the test would actually catch a mistake?

**Sammy.** Make one expectation deliberately wrong. Change the result of seven minus seven to one in the fourth row. Leave the calculator alone. Before you run it, tell me the first case that should fail.

*Pause for a prediction. Change only the expected value in case 4 from `0` to `1`. Leave the token field at zero. Run once with the changed test, then restore it and repeat the original run.*

![The result is zero. Altering its expected value exposes a failed check.](practice.svg)

**Sammy.** The fourth check catches the difference. Open the row, read the expression and work it out yourself. Seven minus seven really is zero. This time the incorrect part was our expectation. Put the zero back and run all ten cases again.

## Source for the recording

```java
import java.util.List;

public class Lesson88 {
    record Case(String text, long value, int token, String problem) {}

    public static void main(String[] args) {
        var cases = List.of(
                new Case("4 6 +", 10, 0, ""),
                new Case("3 4 -", -1, 0, ""),
                new Case("3 10 - 3 /", -2, 0, ""),
                new Case("7 7 -", 0, 0, ""),
                new Case("4 +", 0, 2, "need two values"),
                new Case("2x", 0, 1, "invalid number"),
                new Case("10 0 /", 0, 3, "division by zero"),
                new Case("100 100 *", 0, 3, "out of range"),
                new Case("4 6", 0, 0, "extra values"),
                new Case("", 0, 0, "empty expression")
        );
        int number = 0;
        for (var test : cases) {
            ++number;
            var got = Postfix.evaluate(test.text());
            if (got.value() != test.value() || got.token() != test.token()
                    || !got.problem().equals(test.problem())) {
                System.err.println("Failed case " + number);
                System.exit(1);
            }
        }
        System.out.println(number + " cases passed");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../087/script.md) · [Recording guide](../index.md) · [Next script](../089/script.md)
