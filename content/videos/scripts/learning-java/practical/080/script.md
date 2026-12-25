<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/080/script.md

PURPOSE:
  Demonstrate the Java exercise “Subtract in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 080 · Subtract in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson80.java](Lesson80.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson80.java
java Lesson80
```

**Bash on Ubuntu**

```bash
javac Lesson80.java
java Lesson80
```

## 0:00–0:30 · Choose the left and right operands

*At the Umicom office workstation, Islam points to @image1. The first value removed belongs on the right of subtraction.*

**Islam.** Sammy, I’ve put three in first. Why do we take four out first?

**Sammy.** Remember the stack we used for brackets? We always had to deal with the most recent opening bracket first. Now we’re storing numbers. Put three on the stack, then put four above it. Which one can you reach straight away?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 4 -`. Draw a stack with 3 at the bottom and 4 above it. Leave two spaces on paper for the subtraction. Fill in the right space first.*

![Push 3, then 4. Remove 4 as the right operand, then 3 as the left. Three minus four gives minus one.](trace.svg)

**Islam.** If four comes out first, why don’t I write four minus three?

**Sammy.** Go back to the expression you started with. Read three, four, subtract. You want three minus four. The four came in second, so the first value you take out belongs on the right. Give it that name before touching the next value.

## 1:19–2:33 · Remove two values from a stack

**Islam.** Does a Java `pop` actually give us the number?

**Sammy.** It does. The call removes the first item of the deque and returns it. We put four there with `push`. Java converts the returned `Integer` to the `int` we store in `right`. A second pop now reaches three.

*Switch @image1 to the editor. Zoom to the line below. A `Deque` lets you add and remove at either end. Here `push` and `pop` use the same end. Store the first result in `right`, then the second in `left`. Run the program and pause on the result.*

```java
int right = values.pop();
```

![Editor and PowerShell mock-up for Lesson80.java showing the initial result.](screen.svg)

```text
Right 4
Left 3
Answer -1
```

**Sammy.** The first two lines let us check the order before we look at the answer. Right is four and left is three. Read the calculation as left minus right. The result is minus one. A positive one would tell us to check the order.

## 2:33–3:37 · Try the change

**Islam.** Would addition have exposed a mistake here?

**Sammy.** Try adding three and four both ways. You’ll get seven each time. Now keep subtraction and reverse just the two numbers we put in. Predict the sign of the answer.

*Pause for a prediction. Exchange the positions of 3 and 4 when putting them on the stack. Save, recompile and rerun the program.*

![Reversing the inputs changes the sign of the difference.](practice.svg)

**Sammy.** Three now comes out first. It goes on the right, leaving four on the left. Four minus three gives one. A pair of unequal values and an operation that depends on order make this a useful check.

## Source for the recording

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson80 {
    public static void main(String[] args) {
        Deque<Integer> values = new ArrayDeque<>();
        values.push(3);
        values.push(4);
        int right = values.pop();
        int left = values.pop();
        System.out.println("Right " + right);
        System.out.println("Left " + left);
        System.out.println("Answer " + (left - right));
    }
}
```

[Practise the example](lesson.md) · [Previous script](../079/script.md) · [Recording guide](../index.md) · [Next script](../081/script.md)
