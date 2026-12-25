<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/132/script.md

PURPOSE:
  Present the Java demonstration. Check each intermediate result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 132 · Check each intermediate result

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson132.java](Lesson132.java) · [Operation.java](../130/Operation.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Operation.java Lesson132.java
java Lesson132
```

**Ubuntu Bash**

```bash
javac Operation.java Lesson132.java
java Lesson132
```

## 0:00–0:34 · The working range applies at every step

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, if I take one away from ten thousand I get nine thousand nine hundred and ninety nine. Why can’t the calculator do that?

**Sammy.** Let’s go through it together. You’ve given me the final answer. I’d like to see the number you had just before you took the one away. Have a look at the working range we agreed on for this calculator.

## 0:34–1:23 · Check the product before subtracting

*Zoom in on @image1. Underline the multiplication. Predict its value and compare it with the upper limit. Find the check just after the first call. Follow the path for a product outside the allowed range. Look at the subtraction. Decide whether the first operation supplied a value it can use.*

![Ten thousand is outside the working range. The subtraction is never reached.](trace.svg)

**Sara.** The final answer fits. Why are we stopping one step early?

**Sammy.** That’s a fair question. We chose to check every operation. Before I can take one away I’ve got to hand the next operation ten thousand. The biggest value this calculator accepts is nine thousand nine hundred and ninety nine. We could design a different rule, but we’d need to change the tests too.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson132.java`.*

```java
if (!product.ok()) {
```

**Sara.** Why is there an exclamation mark before product.ok()?

**Sammy.** Read that condition as asking whether the product failed. If it did, show its message and leave the method. Now look at the line after the closing brace. We only get there if the product was inside the allowed range.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson132.java and the expected result.](screen.svg)

```text
out of range
```

**Sammy.** Watch the two calls. We’ve just come back from the first one with a message. We stop there. The subtraction hasn’t had a chance to do anything. Let’s see what it takes to reach that second call.

## 2:33–3:40 · Try the change

**Sara.** What’s the nearest smaller whole number we could use in place of the second hundred?

*On @image1 change the example. Change `"*", 100, 100` to `"*", 100, 99` in the main program. Check the product against 9999 before subtracting one. Save, compile and run again.*

![Practice mock-up. A product of 9900 leaves room for the final subtraction.](practice.svg)

```plaintext
Value 9899
```

**Sammy.** One hundred times ninety nine gives nine thousand nine hundred. That product fits. We can now subtract one. Count the steps again and check that the value on the screen comes from the second operation.

**Sammy.** Try a hundred and one times ninety nine. That product lands right on the limit. Will the subtraction go ahead?

## Files for the demonstration

**Lesson132.java**

```java
public class Lesson132 {
    public static void main(String[] args) {
        var product = Operation.apply("*", 100, 100);
        if (!product.ok()) {
            System.out.println(product.problem());
            return;
        }
        var answer = Operation.apply("-", product.value(), 1);
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../131/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../133/script.md)
