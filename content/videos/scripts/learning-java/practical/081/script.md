<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/081/script.md

PURPOSE:
  Demonstrate the Java exercise “Reuse an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 081 · Reuse an intermediate result

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson81.java](Lesson81.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson81.java
java Lesson81
```

**Bash on Ubuntu**

```bash
javac Lesson81.java
java Lesson81
```

## 0:00–0:30 · Save the first result

*At the Umicom office workstation, Adam points to @image1. Read the next operator only after saving the subtotal.*

**Adam.** Sammy, we’ve taken both numbers off the stack. Where do we put the answer?

**Sammy.** We’ll put it straight back on the same stack. Watch what happens to three and four. They go in as two separate numbers. When we subtract, we replace both of them with a single number. Now it’s available for the next instruction.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 4 - 5 *`. Stop after the minus sign. Replace `3 4 -` with its value on your working sheet. Read the remaining multiplication with that value in front.*

![Subtracting 4 from 3 leaves minus one. Multiplying that subtotal by 5 gives minus five.](trace.svg)

**Adam.** How do we know what the five multiplies?

**Sammy.** Look at what’s left after the subtraction. There’s only minus one on the stack. Put five above it. The asterisk takes those two numbers and gives us minus five. On paper we’d write the same calculation as `(3 - 4) * 5`.

## 1:19–2:33 · Put the subtotal back

**Adam.** What’s the capital L doing after each of those numbers?

**Sammy.** It tells Java to read each number as a `long` literal. Our deque holds `Long` objects. When we push a long value, Java wraps it for storage. When we take it out into a long variable we can use it in arithmetic again.

*Switch @image1 to the editor. Zoom to the line below. `values.push(left - right)` saves the difference. `peek()` lets you print it while it stays on the stack. Check which two calls to `pop()` follow `values.push(5L)`. Run the program and pause on the result.*

```java
values.push(left - right);
```

![Editor and PowerShell mock-up for Lesson81.java showing the initial result.](screen.svg)

```text
Subtotal -1
Answer -5
```

**Sammy.** Read the subtotal first. If you got minus one, your subtraction is in the right order. The answer then tells you what happened when the program multiplied that subtotal by five. You can check the two operations separately.

## 2:33–3:37 · Try the change

**Adam.** Can I change the answer without changing the subtotal?

**Sammy.** Keep the first three tokens exactly as they are. Change the number that arrives after the subtraction. Tell me which of the two printed lines should stay the same.

*Pause for a prediction. Change the last value pushed from 5 to 2. Save, recompile and rerun the program.*

![The multiplier changes. The earlier subtraction still gives minus one.](practice.svg)

**Sammy.** The subtotal is still minus one. The last multiplier is now two, so the final answer is minus two. If the first line changed as well, check whether you edited a number that arrived before the subtraction.

## Source for the recording

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson81 {
    public static void main(String[] args) {
        Deque<Long> values = new ArrayDeque<>();
        values.push(3L);
        values.push(4L);
        long right = values.pop();
        long left = values.pop();
        values.push(left - right);
        System.out.println("Subtotal " + values.peek());
        values.push(5L);
        right = values.pop();
        left = values.pop();
        values.push(left * right);
        System.out.println("Answer " + values.peek());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../080/script.md) · [Recording guide](../index.md) · [Next script](../082/script.md)
