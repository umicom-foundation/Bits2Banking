<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/090/lesson.md

PURPOSE:
  Teach the Java exercise “Test a rule with several inputs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 090 · Test a rule with several inputs

[Video script](script.md) · [Lesson90.java](Lesson90.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, instead of writing out every answer, can we ask the program to check a rule?
Draw a three by three table. Pick a row for the first value and a column for the second. Compare the cell at row 1, column 2 with the one at row 2, column 1. Use the printed labels.
-->

**What can we learn by running each calculation twice with its operands reversed?**

Addition is commutative. This means swapping its operands leaves the answer unchanged. A counterexample is one input that shows a proposed rule can fail. We’ll look for one using the values 0, 1 and 2.

## 1. Check a rule in both directions

1. Choose 1 and 2. Write `1 2 +` and `2 1 +`. Calculate both answers.
2. Find the two matching entries in the table. Imagine folding it along the diagonal from top left to bottom right.
3. Try the same comparison with 0 and 2. The two loops in the program will do this for all nine positions.

![The nine ordered addition pairs from zero to two agree in both directions.](trace.svg)

**Why check zero with zero? Swapping those two won’t change anything.**

That’s true. Keeping all the pairs makes the two loops easy to follow. It also shows why testing only equal numbers could mislead us. We need some pairs where changing the order makes a real difference to the input.

## 2. Compare pairs of inputs

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md). Keep it beside [Lesson90.java](Lesson90.java) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```java
public class Lesson90 {
    public static void main(String[] args) {
        String op = "+";
        int checked = 0;
        for (int a = 0; a < 3; ++a) {
            for (int b = 0; b < 3; ++b) {
                var first = Postfix.evaluate(a + " " + b + " " + op);
                var second = Postfix.evaluate(b + " " + a + " " + op);
                if (!first.ok() || !second.ok()) {
                    System.err.println("Invalid calculation");
                    System.exit(1);
                }
                if (first.value() != second.value()) {
                    System.out.println("Pair " + a + " " + b);
                    System.out.println(first.value() + " vs " + second.value());
                    return;
                }
                ++checked;
            }
        }
        System.out.println(checked + " pairs agree");
    }
}
```

**Read this line again**

```java
if (first.value() != second.value()) {
```

The first space in `a + " " + b` makes Java build text. Read the next line with `a` and `b` exchanged. Compare the values only after both `ok()` calls succeed.

**What if I wrote `a + b` before adding the space?**

Java would add the two integers first. With one and two you’d send a three followed by an operator. We need two separate numbers. Putting a string containing a space between them makes Java join the pieces as text from that point.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `Postfix.java`, `Lesson90.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Postfix.java Lesson90.java
java Lesson90
```

**Bash on Ubuntu**

```bash
javac Postfix.java Lesson90.java
java Lesson90
```

![Editor and PowerShell mock-up for Lesson90.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
9 pairs agree
```

The program compared nine ordered pairs. They all agreed for addition. A calculator that always returned zero could also pass this check. Keep the examples with known answers from the previous tests alongside this new check.

## 5. Try a change

**What’s the first pair that will give us different answers for subtraction?**

1. Change the operator string from `"+"` to `"-"`.
2. Compare `0 0 -` with itself before trying the pair 0 and 1.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first unequal pair disproves the rule for subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Pair 0 1
-1 vs 1
```

**Check your answer.** The first pair agreed because both values were zero. The next pair gives minus one in one direction and one in the other. That single example is enough to show that we can’t swap the operands of subtraction in general.

**One more check.** Change the operator to `*`. You should get nine agreements. Try `/` and the very first pair attempts zero divided by zero, so the program reports `Invalid calculation`.

If the compiler cannot find `Postfix`, check the capital P in `Postfix.java` and compile both files from the same folder.

[Previous lesson](../089/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../091/lesson.md)
