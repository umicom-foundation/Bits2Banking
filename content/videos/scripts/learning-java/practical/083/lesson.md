<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/083/lesson.md

PURPOSE:
  Teach the Java exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 083 · Require exactly one answer

[Video script](script.md) · [Lesson83.java](Lesson83.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, every operation had enough numbers. Why haven’t we finished?
Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.
-->

**Why can a calculation finish with too many answers?**

The depth of a stack is the number of items on it. We’ll use a counter to predict that depth for expressions made of single digits, `+` and `*`. Begin with zero.

## 1. Count the values still waiting

1. In `4 6 2 +`, count the three digits. Each would add a value to the stack.
2. The addition would replace 6 and 2 with 8.
3. Write down 4 and 8. The expression ended without telling us how to combine them.

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Why does an operation only reduce the count by one?**

Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 2. Check the count at the end

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson83.java` in your editor. Type the complete example below or save [Lesson83.java](Lesson83.java) in your practice folder.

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

**Read this line again**

```java
--depth;
```

`matches("[0-9]")` accepts a single digit. Each allowed sign reaches `--depth` only after the program has checked for two values. Read the final conditional expression with depth equal to 2.

**How does the last line choose which message to print?**

Read the question before the question mark. Is the depth exactly one? If it is, Java selects the first string. Otherwise it selects the second. The call to `println` receives whichever string that expression selected.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for Lesson83.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Depth 2
Need one answer
```

Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 5. Try a change

**What if I want to multiply the four by the result of the addition?**

1. Add a space and an asterisk after the plus sign to make `4 6 2 + *`.
2. Mark the stack depth after each token. Will the program print the calculated value?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The final multiplication uses the two remaining values.](practice.svg)

**Expected output after the change**

```plaintext
Depth 1
Ready
```

**Check your answer.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

**One more check.** Move the asterisk to the start. `* 4 6 2 +` fails immediately, even though the total numbers of digits and operators haven’t changed.

[Previous lesson](../082/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../084/lesson.md)
