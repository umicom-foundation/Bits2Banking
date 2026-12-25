<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/130/script.md

PURPOSE:
  Present the Java demonstration. Return a value or an error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 130 · Return a value or an error

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson130.java](Lesson130.java) · [Operation.java](Operation.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Operation.java Lesson130.java
java Lesson130
```

**Ubuntu Bash**

```bash
javac Operation.java Lesson130.java
java Lesson130
```

## 0:00–0:34 · Read the message before the value

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, I’ve seen programs return zero if something goes wrong. What happens if zero is the right answer?

**Sammy.** You’ve picked the perfect calculation for that question. Eight minus eight. Let me give the answer two spaces on the screen. One for the number and one for a message. We’ll use the message to decide whether we can read the number.

## 0:34–1:23 · Ask whether the operation succeeded

*Zoom in on @image1. Write `8 - 8`. Keep a space for the result and another for a possible message. Read the `apply` function below. Find the check on the inputs, the subtraction and the check on the result. In the main program find `ok()`. Follow the path it takes when the message is empty. Only that path should print a value.*

![Both leaves hold 8. The result is a valid zero and the message is empty.](trace.svg)

**Adam.** Why would you put zero in the answer if something went wrong?

**Sammy.** A calculation like eight minus eight really does give zero. So we need a separate way to tell whether there’s an answer to read. In this example I check the message first. If there’s a problem, I show you the message and leave the number alone.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson130.java`.*

```java
if (answer.ok()) System.out.println("Value " + answer.value());
```

**Adam.** Did Java write the ok() method for us?

**Sammy.** Java gives us accessors for the two record components, value and problem. We wrote the extra method ourselves. Find its body in the record. It asks whether the message is empty. That one decision is shared by all the callers.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson130.java and the expected result.](screen.svg)

```text
Value 0
```

**Sammy.** There’s our zero. That’s exactly what eight minus eight should give us. Let’s leave those two numbers in the editor and change the sign between them. This time I want the program to tell me it doesn’t know what to do.

## 2:33–3:40 · Try the change

**Adam.** Can we check the other path without changing either of the two numbers?

*On @image1 change the example. Change `"-"` to `"?"` in the call to `apply` in the main example. Leave the helper unchanged. Decide which field to read when the check fails. Save, compile and run again.*

![Practice mock-up. An unrecognised sign produces a message.](practice.svg)

```plaintext
unknown operator
```

**Sammy.** The question mark reaches the final choice in the function. There’s no arithmetic rule for that sign. Follow the result back to the caller. This time you see the explanation and there’s no line claiming the value is zero.

**Sammy.** Put the minus back and run it once more. If you get a value of zero again, you’ve now seen both ways a caller can handle an answer.

## Files for the demonstration

**`Operation.java`**

Read the input limits first. Then look for the four signs. The last check runs after a valid operation and before the caller receives the value.

```java
public class Operation {
    public record Answer(long value, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    public static Answer apply(String sign, long left, long right) {
        // Bound both inputs so the product fits before the result check.
        if (left < -9999 || left > 9999 || right < -9999 || right > 9999)
            return new Answer(0, "out of range");
        long value;
        switch (sign) {
            case "+" -> value = left + right;
            case "-" -> value = left - right;
            case "*" -> value = left * right;
            case "/" -> {
                if (right == 0) return new Answer(0, "division by zero");
                value = left / right;
            }
            default -> { return new Answer(0, "unknown operator"); }
        }
        if (value < -9999 || value > 9999)
            return new Answer(0, "out of range");
        return new Answer(value, "");
    }
}
```

**Lesson130.java**

```java
public class Lesson130 {
    public static void main(String[] args) {
        var answer = Operation.apply("-", 8, 8);
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../129/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../131/script.md)
