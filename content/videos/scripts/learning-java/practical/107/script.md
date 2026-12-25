<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/107/script.md

PURPOSE:
  Demonstrate the Java exercise “Check an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 107 · Check an intermediate result

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson107.java](Lesson107.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson107.java
java Lesson107
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson107.java
java Lesson107
```

## 0:00–0:33 · Check the limit after each operation

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, why does the calculator reject `100*100-1` when the answer would be 9999?

**Sammy.** You’ve worked it out correctly. A hundred times a hundred, less one, gives nine thousand nine hundred and ninety-nine. Now stop just before you take the one away. What number did you have to hold on to at that point?

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Convert `100*100-1` into `100 100 * 1 -`. Stop at the star. Its product is 10000. Compare that number with the maximum of 9999. The subtraction has not run. Find the star in the original input and record its column.*

![The first product is 10000 and exceeds the limit. Subtracting one before multiplying gives 9900.](trace.svg)

**Sara.** Could we do the subtraction first and avoid the error?

**Sammy.** You could write a different expression. But look at what that would mean. If you subtract one from the second hundred before multiplying, you’ve reduced the product by a hundred. In the original expression you wanted to reduce it by only one. Those are different calculations.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson107.java. Highlight the following line.*

```java
var answer = Postfix.evaluate(plan.postfix());
```

**Sara.** Would a Java `long` have room for ten thousand?

**Sammy.** Easily. The limit comes from the rules of our small calculator. Follow the method call into `Postfix.java` and find the range check just before the result goes onto the stack. That’s where the product is rejected.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson107.java and the first result.](screen.svg)

```text
Column 4 out of range
```

**Sammy.** Column four contains the star. Its two inputs are valid, and the converter arranged the signs correctly. The evaluator rejected the product. That tells us exactly which stage applied the limit.

## 2:32–3:40 · Try the change

**Sara.** What would the other calculation actually give us?

**Sammy.** Let’s try it. What is the largest value calculated now?

*On @image1, make one change. Put parentheses around the subtraction to give `100*(100-1)`. Save, compile again and run the program.*

![Computing 99 first keeps the new product within the limit.](practice.svg)

```plaintext
Answer 9900
```

**Sammy.** Put the subtraction inside parentheses. One hundred minus one gives ninety-nine. Multiplying by one hundred now gives nine thousand nine hundred. We can accept that result, but we’ve changed the arithmetic. Don’t use a change of grouping as a general fix for a range error.

## Source for the recording

**Lesson107.java**

```java
public class Lesson107 {
    public static void main(String[] args) {
        var plan = Infix.convert("100*100-1");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else if (answer.token() > 0) {
            int column = plan.columns().get(answer.token() - 1);
            System.out.println("Column " + column + " " + answer.problem());
        } else {
            System.out.println(answer.problem());
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../106/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../108/script.md)
