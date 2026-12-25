<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/129/script.md

PURPOSE:
  Present the Java demonstration. Divide a negative integer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 129 · Divide a negative integer

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson129.java](Lesson129.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Lesson129.java
java Lesson129
```

**Ubuntu Bash**

```bash
javac Lesson129.java
java Lesson129
```

## 0:00–0:34 · Restore the sign after dividing

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, I tried minus seven divided by three on two calculators. Why would one give me minus two and the other give me minus three?

**Sammy.** Let me draw a line. Over here is minus three and over here is minus two. The exact answer lies between them. If we’re going to keep only an integer, we need to agree which way to go.

## 0:34–1:23 · Move from the fraction towards zero

*Zoom in on @image1. Draw a number line and mark −3, −2 and 0. Put −7 ÷ 3 between −3 and −2. Move towards zero until you reach an integer. Use that integer as the quotient. Multiply the quotient by 3. Subtract that product from −7. The difference is the remainder.*

![Minus seven thirds lies between minus three and minus two. Moving towards zero gives minus two.](trace.svg)

**Sara.** I tried this with positive numbers and both ways gave me the same answer. Why change the sign?

**Sammy.** Let me put minus seven thirds on the line. It’s a little to the left of minus two. If I head towards zero I get minus two. If I always go down I get minus three. The positive example didn’t show us that difference.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson129.java`.*

```java
int quotient = left / right;
```

**Sara.** Does Java round this answer to the nearest integer?

**Sammy.** Try minus eight divided by three on paper. The nearest integer would be minus three. Java’s integer division drops the fractional part towards zero, so you get minus two again. That’s why it’s worth checking an example away from the halfway point.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson129.java and the expected result.](screen.svg)

```text
Quotient -2
Remainder -1
```

**Sammy.** Take three times minus two. That’s minus six. We need another minus one to get back to minus seven. That little check gives me a way of telling whether the quotient and the remainder belong together.

## 2:22–3:24 · Try the change

**Sara.** What if we change the three to minus three and leave the seven negative?

*On @image1 change the example. Change the value of `right` from `3` to `-3`. Keep `left` at −7. Use the signs of the two inputs to predict the sign of the quotient. Save, compile and run again.*

![Practice mock-up. The quotient changes sign. The remainder stays at minus one.](practice.svg)

```plaintext
Quotient 2
Remainder -1
```

**Sammy.** Now the quotient is positive. Minus three times two still gives minus six. We need the same remainder of minus one to get back to minus seven. This is why I check the entire calculation instead of guessing the sign of the remainder.

**Sammy.** Try the example with minus six. The division comes out exactly. There’s no fraction left to deal with, so both rules give you the same result.

## Files for the demonstration

**Lesson129.java**

```java
public class Lesson129 {
    public static void main(String[] args) {
        int left = 0 - 7;
        int right = 3;
        int quotient = left / right;
        int remainder = left - quotient * right;
        System.out.println("Quotient " + quotient);
        System.out.println("Remainder " + remainder);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../128/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../130/script.md)
