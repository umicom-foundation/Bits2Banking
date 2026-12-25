<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/080/lesson.md

PURPOSE:
  Teach the Java exercise “Subtract in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 080 · Subtract in the right order

[Video script](script.md) · [Lesson80.java](Lesson80.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, I’ve put three in first. Why do we take four out first?
Write `3 4 -`. Draw a stack with 3 at the bottom and 4 above it. Leave two spaces on paper for the subtraction. Fill in the right space first.
-->

**How do we make sure `3 4 -` gives −1?**

A stack returns the most recently stored value first. Adding a value is called pushing. Removing the top value is called popping. In `3 4 -`, 3 is the left operand and 4 is the right operand.

## 1. Choose the left and right operands

1. Put 3 on the stack. Put 4 above it.
2. Take 4 off first. Write it to the right of the minus sign.
3. Take 3 off next. Write it on the left. Read the result as `3 - 4`.

![Push 3, then 4. Remove 4 as the right operand, then 3 as the left. Three minus four gives minus one.](trace.svg)

**If four comes out first, why don’t I write four minus three?**

Go back to the expression you started with. Read three, four, subtract. You want three minus four. The four came in second, so the first value you take out belongs on the right. Give it that name before touching the next value.

## 2. Remove two values from a stack

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson80.java` in your editor. Type the complete example below or save [Lesson80.java](Lesson80.java) in your practice folder.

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

**Read this line again**

```java
int right = values.pop();
```

A `Deque` lets you add and remove at either end. Here `push` and `pop` use the same end. Store the first result in `right`, then the second in `left`.

**Does a Java `pop` actually give us the number?**

It does. The call removes the first item of the deque and returns it. We put four there with `push`. Java converts the returned `Integer` to the `int` we store in `right`. A second pop now reaches three.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for Lesson80.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Right 4
Left 3
Answer -1
```

The first two lines let us check the order before we look at the answer. Right is four and left is three. Read the calculation as left minus right. The result is minus one. A positive one would tell us to check the order.

## 5. Try a change

**Would addition have exposed a mistake here?**

1. Exchange the positions of 3 and 4 when putting them on the stack.
2. Which value comes off first? Write the subtraction in its usual order.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Reversing the inputs changes the sign of the difference.](practice.svg)

**Expected output after the change**

```plaintext
Right 3
Left 4
Answer 1
```

**Check your answer.** Three now comes out first. It goes on the right, leaving four on the left. Four minus three gives one. A pair of unequal values and an operation that depends on order make this a useful check.

**One more check.** Push 4 twice. The result should be zero. That example alone cannot tell you whether the order is right.

[Previous lesson](../079/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../081/lesson.md)
