<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/082/script.md

PURPOSE:
  Demonstrate the Java exercise “Check for two operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 082 · Check for two operands

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson82.java](Lesson82.java). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Stop at the first missing operand

*At the Umicom office workstation, Sara points to @image1. A binary operator needs two available operands.*

**Sara.** Sammy, why does this program reject four plus six? I can see both numbers.

**Sammy.** You can see the whole line. The program reads one item at a time. Cover the six for a moment. Read four and then the plus sign. At this point, how many numbers has the program actually stored?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `4 + 6`. Put 4 on the stack. Move to `+` and stop. Count the values already stored. Leave 6 covered until you’ve decided whether the addition can proceed.*

![In 4 + 6 the plus sign arrives when only one value is available. Six has not yet been read.](trace.svg)

**Sara.** Can we just wait until the six arrives?

**Sammy.** That would be a different way of reading expressions. In postfix order, the operator means do the calculation now. If we don’t have enough values, we can point to that operator straight away and leave the stack as it is.

## 1:19–2:33 · Check the stack before removing anything

**Sara.** Could we use `isEmpty` to decide whether addition can go ahead?

**Sammy.** Check the stack after four arrives. Is it empty? No. Can we remove two numbers? Still no. An empty check misses that particular case. Checking for fewer than two protects the second removal as well as the first.

*Switch @image1 to the editor. Zoom to the line below. The `size()` check protects both calls to `pop()`. When there’s only one value, `return` ends `main` immediately. The line after the loop runs only if the loop finishes normally. Run the program and pause on the result.*

```java
if (values.size() < 2) {
```

![Editor and PowerShell mock-up for Lesson82.java showing the initial result.](screen.svg)

```text
Need two values
```

**Sammy.** The program prints `Need two values` when it reaches the plus sign. It never gets as far as six. We’ve caught the missing operand before either removal. That tells us exactly which part of the input we need to change.

## 2:33–3:37 · Try the change

**Sara.** What’s the smallest change I can make to get ten?

**Sammy.** Keep the numbers in their original order. Move the plus sign past the six. Pause at the sign again and count what’s waiting on the stack this time.

*Pause for a prediction. Move the plus sign to the end. The input should read `4 6 +`. Save, recompile and rerun the program.*

![The addition now has two values waiting when it runs.](practice.svg)

**Sammy.** Both numbers are available when the operator arrives. The addition replaces them with ten. There’s one value left at the end, so the program prints it. Reading the same symbols in a different order changed what we could do.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../081/script.md) · [Recording guide](../index.md) · [Next script](../083/script.md)
