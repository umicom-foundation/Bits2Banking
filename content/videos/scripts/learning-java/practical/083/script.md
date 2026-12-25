<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/083/script.md

PURPOSE:
  Demonstrate the Java exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 083 · Require exactly one answer

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson83.java](Lesson83.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson83.java
java Lesson83
```

**Bash on Ubuntu**

```bash
javac Lesson83.java
java Lesson83
```

## 0:00–0:30 · Count the values still waiting

*At the Umicom office workstation, Islam points to @image1. Track the stack depth without doing the arithmetic.*

**Islam.** Sammy, every operation had enough numbers. Why haven’t we finished?

**Sammy.** Write four, six and two in a row. The plus sign combines the last two. That gives you eight. Now look back at the four. We haven’t said what to do with it. How many separate values are we holding?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.*

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Islam.** Why does an operation only reduce the count by one?

**Sammy.** Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 1:19–2:33 · Check the count at the end

**Islam.** How does the last line choose which message to print?

**Sammy.** Read the question before the question mark. Is the depth exactly one? If it is, Java selects the first string. Otherwise it selects the second. The call to `println` receives whichever string that expression selected.

*Switch @image1 to the editor. Zoom to the line below. `matches("[0-9]")` accepts a single digit. Each allowed sign reaches `--depth` only after the program has checked for two values. Read the final conditional expression with depth equal to 2. Run the program and pause on the result.*

```java
--depth;
```

![Editor and PowerShell mock-up for Lesson83.java showing the initial result.](screen.svg)

```text
Depth 2
Need one answer
```

**Sammy.** Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 2:33–3:37 · Try the change

**Islam.** What if I want to multiply the four by the result of the addition?

**Sammy.** Place the asterisk after the plus sign. Follow the counts again. When you reach the asterisk, how many marks can you cross out, and how many will you draw?

*Pause for a prediction. Add a space and an asterisk after the plus sign to make `4 6 2 + *`. Save, recompile and rerun the program.*

![The final multiplication uses the two remaining values.](practice.svg)

**Sammy.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

## Source for the recording

```java
public class Lesson83 {
    public static void main(String[] args) {
        String text = "4 6 2 +";
        int depth = 0;
        for (String token : text.split("\\s+")) {
            if (token.matches("[0-9]")) {
                ++depth;
            } else if (token.equals("+") || token.equals("*")) {
                if (depth < 2) {
                    System.out.println("Need two values");
                    return;
                }
                --depth;
            } else {
                System.out.println("Unknown token");
                return;
            }
        }
        System.out.println("Depth " + depth);
        System.out.println(depth == 1 ? "Ready" : "Need one answer");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../082/script.md) · [Recording guide](../index.md) · [Next script](../084/script.md)
