<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/090/script.md

PURPOSE:
  Demonstrate the Java exercise “Test a rule with several inputs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 090 · Test a rule with several inputs

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson90.java](Lesson90.java) · [Postfix.java](../086/Postfix.java). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Check a rule in both directions

*At the Umicom office workstation, Adam points to @image1. Read each pair forwards and backwards.*

**Adam.** Sammy, instead of writing out every answer, can we ask the program to check a rule?

**Sammy.** Let’s start with addition. If I add one to two and you add two to one, we should agree. We can check that rule every time we choose a pair of numbers. How many pairs will we get if we use zero, one and two?

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Draw a three by three table. Pick a row for the first value and a column for the second. Compare the cell at row 1, column 2 with the one at row 2, column 1. Use the printed labels.*

![The nine ordered addition pairs from zero to two agree in both directions.](trace.svg)

**Adam.** Why check zero with zero? Swapping those two won’t change anything.

**Sammy.** That’s true. Keeping all the pairs makes the two loops easy to follow. It also shows why testing only equal numbers could mislead us. We need some pairs where changing the order makes a real difference to the input.

## 1:22–2:44 · Compare pairs of inputs

**Adam.** What if I wrote `a + b` before adding the space?

**Sammy.** Java would add the two integers first. With one and two you’d send a three followed by an operator. We need two separate numbers. Putting a string containing a space between them makes Java join the pieces as text from that point.

*Switch @image1 to the editor. Zoom to the line below. The first space in `a + " " + b` makes Java build text. Read the next line with `a` and `b` exchanged. Compare the values only after both `ok()` calls succeed. Run the program and pause on the result.*

```java
if (first.value() != second.value()) {
```

![Editor and PowerShell mock-up for Lesson90.java showing the initial result.](screen.svg)

```text
9 pairs agree
```

**Sammy.** The program compared nine ordered pairs. They all agreed for addition. A calculator that always returned zero could also pass this check. Keep the examples with known answers from the previous tests alongside this new check.

## 2:44–3:52 · Try the change

**Adam.** What’s the first pair that will give us different answers for subtraction?

**Sammy.** Look at the order of the loops. Hold zero on the left while the right side goes from zero to one. Now work out zero minus one and then one minus zero.

*Pause for a prediction. Change the operator string from `"+"` to `"-"`. Save, recompile and rerun the program.*

![The first unequal pair disproves the rule for subtraction.](practice.svg)

**Sammy.** The first pair agreed because both values were zero. The next pair gives minus one in one direction and one in the other. That single example is enough to show that we can’t swap the operands of subtraction in general.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../089/script.md) · [Recording guide](../index.md) · [Next script](../091/script.md)
