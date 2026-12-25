<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/105/script.md

PURPOSE:
  Demonstrate the Java exercise “Point to the operator that failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 105 · Point to the operator that failed

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson105.java](Lesson105.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson105.java
java Lesson105
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson105.java
java Lesson105
```

## 0:00–0:33 · Match the fifth output token to its original column

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how does a failure at token 5 lead us back to column 3?

**Sammy.** Here’s what’s on my screen. I’ve got a five in the message and a three in the original expression. I’ll put the two lines one above the other. Follow the slash as we move it, and keep its original position on a separate line.

![The slash in column 3 follows the highlighted line to token 5. Each arrow begins at the first character of its token.](../../../learning-cpp/practical/105/columns.svg)

*Show the diagram on @image1. Find the slash in the bottom row and follow its line upwards. Its position in the original text stays on record even after the operators move.*

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Number the columns of `12/(3-3)` from 1 to 8. The slash sits in column 3. Write `12 3 3 - /`. Beneath those five tokens write the starting columns `1 5 7 6 3`. The division fails at token 5. Read the fifth entry in the column list to find the original slash.*

![The slash moves from column 3 of the original text to token 5 of the postfix expression.](trace.svg)

**Islam.** Why are we pointing at the slash when the subtraction produced zero?

**Sammy.** Zero is a valid answer to three minus three. We could multiply twelve by that zero without any problem. The operation that fails is division. Moving the slash to the end of the postfix expression changed its position, so we kept its original column as well.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson105.java. Highlight the following line.*

```java
int column = plan.columns().get(answer.token() - 1);
```

**Islam.** What does `get` receive when the message says token five?

**Sammy.** It receives four. The first item in a Java list has index zero. Move through the stored columns starting there. The item at index four contains three, which is the original column of the slash. We print that stored value directly.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson105.java and the first result.](screen.svg)

```text
Token 5
Column 3 division by zero
```

**Sammy.** The first number tells us where the evaluator stopped. The second tells us where to look in the original text. For a zero-based list, entry four is the fifth item. Its value is three, the column of the slash.

## 2:32–3:40 · Try the change

**Islam.** If I change the divisor, do I need to change that list of positions myself?

**Sammy.** Let’s try it. Does the new divisor allow the calculation to finish?

*On @image1, make one change. Replace the last 3 with 1 to make `12/(3-1)`. Save, compile again and run the program.*

![The divisor is two. Twelve divided by two is six.](practice.svg)

```plaintext
Answer 6
```

**Sammy.** No. The converter builds it again every time it reads a line. This time three minus one gives two, and twelve divided by two gives six. The successful path prints the answer without looking up an error position.

## Source for the recording

**Lesson105.java**

```java
public class Lesson105 {
    public static void main(String[] args) {
        var plan = Infix.convert("12/(3-3)");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else if (answer.token() > 0) {
            int column = plan.columns().get(answer.token() - 1);
            System.out.println("Token " + answer.token());
            System.out.println("Column " + column + " " + answer.problem());
        } else {
            System.out.println(answer.problem());
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../104/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../106/script.md)
