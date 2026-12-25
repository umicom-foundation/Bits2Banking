<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/082/lesson.md

PURPOSE:
  Teach the Java exercise “Check for two operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 082 · Check for two operands

[Video script](script.md) · [Lesson82.java](Lesson82.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, why does this program reject four plus six? I can see both numbers.
Copy `4 + 6`. Put 4 on the stack. Move to `+` and stop. Count the values already stored. Leave 6 covered until you’ve decided whether the addition can proceed.
-->

**Why does `4 + 6` fail in a postfix calculator?**

Addition here is a binary operation, meaning it uses two operands. For this short program use single digits and `+`, separated by spaces. We’ll accept longer numbers again in lesson 86.

## 1. Stop at the first missing operand

1. Read `4`. One value is available.
2. Read `+`. Compare the one available value with the two you need.
3. Stop before removing 4. The program has reached the operator before it has read the second number.

![In 4 + 6 the plus sign arrives when only one value is available. Six has not yet been read.](trace.svg)

**Can we just wait until the six arrives?**

That would be a different way of reading expressions. In postfix order, the operator means do the calculation now. If we don’t have enough values, we can point to that operator straight away and leave the stack as it is.

## 2. Check the stack before removing anything

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson82.java` in your editor. Type the complete example below or save [Lesson82.java](Lesson82.java) in your practice folder.

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson82 {
    public static void main(String[] args) {
        String text = "4 + 6";
        Deque<Integer> values = new ArrayDeque<>();
        for (String token : text.split("\\s+")) {
            if (token.length() != 1) {
                System.out.println("Use single digits or +");
                return;
            }
            char ch = token.charAt(0);
            if (ch >= '0' && ch <= '9') {
                values.push(ch - '0');
            } else if (ch == '+') {
                if (values.size() < 2) {
                    System.out.println("Need two values");
                    return;
                }
                int right = values.pop();
                int left = values.pop();
                values.push(left + right);
            } else {
                System.out.println("Unknown symbol");
                return;
            }
        }
        if (values.size() == 1) System.out.println(values.peek());
        else System.out.println("Need one answer");
    }
}
```

**Read this line again**

```java
if (values.size() < 2) {
```

The `size()` check protects both calls to `pop()`. When there’s only one value, `return` ends `main` immediately. The line after the loop runs only if the loop finishes normally.

**Could we use `isEmpty` to decide whether addition can go ahead?**

Check the stack after four arrives. Is it empty? No. Can we remove two numbers? Still no. An empty check misses that particular case. Checking for fewer than two protects the second removal as well as the first.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson82.java
java Lesson82
```

**Bash on Ubuntu**

```bash
javac Lesson82.java
java Lesson82
```

![Editor and PowerShell mock-up for Lesson82.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Need two values
```

The program prints `Need two values` when it reaches the plus sign. It never gets as far as six. We’ve caught the missing operand before either removal. That tells us exactly which part of the input we need to change.

## 5. Try a change

**What’s the smallest change I can make to get ten?**

1. Move the plus sign to the end. The input should read `4 6 +`.
2. Count the values on the stack just before the addition.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The addition now has two values waiting when it runs.](practice.svg)

**Expected output after the change**

```plaintext
10
```

**Check your answer.** Both numbers are available when the operator arrives. The addition replaces them with ten. There’s one value left at the end, so the program prints it. Reading the same symbols in a different order changed what we could do.

**One more check.** Try `4 6` without the plus sign. This time the program reaches the end and reports `Need one answer`.

[Previous lesson](../081/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../083/lesson.md)
