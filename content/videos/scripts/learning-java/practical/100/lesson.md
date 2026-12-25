<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/100/lesson.md

PURPOSE:
  Teach the Java exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 100 · Find the unmatched parenthesis

[Video script](script.md) · [Lesson100.java](Lesson100.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which opening parenthesis is still waiting in `2*((3+5)`?**

Counting the openings and closings tells us there is a mismatch. Storing the column of each opening tells us where to look. This check looks at parentheses alone. It won’t catch a missing operator.

## 1. Store the column of every opening parenthesis

1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions.
2. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4.
3. Read the remaining position. The opening in column 3 has no partner.

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**The two openings sit side by side. How do we know which one the closing mark belongs to?**

Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson100` and `Lesson100.java`.

Create `Lesson100.java` in the practice folder. Type the example below or save [Lesson100.java](Lesson100.java) and open it in your editor.

**Lesson100.java**

```java
import java.util.ArrayDeque;

public class Lesson100 {
    public static void main(String[] args) {
        String text = "2*((3+5)";
        var openings = new ArrayDeque<Integer>();
        for (int i = 0; i < text.length(); ++i) {
            if (text.charAt(i) == '(') openings.push(i + 1);
            if (text.charAt(i) == ')') {
                if (openings.isEmpty()) {
                    System.out.println("Extra close at " + (i + 1));
                    return;
                }
                openings.pop();
            }
        }
        if (openings.isEmpty()) System.out.println("Matched");
        else System.out.println("Open at " + openings.peek());
    }
}
```

**Read this line again**

```java
if (text.charAt(i) == '(') openings.push(i + 1);
```

**Why do we store `Integer` objects when our index is an `int`?**

The deque takes a reference type as its type argument. Java wraps each column number in an `Integer` when we push it. We can look at that number later with `peek` and print the position without having to scan the input again.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson100.java
java Lesson100
```

**Ubuntu Bash**

```bash
javac Lesson100.java
java Lesson100
```

![Editor and PowerShell mock-up showing Lesson100.java and the first result.](screen.svg)

## 4. Read the result

```text
Open at 3
```

The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 5. Try a change

**Where should I put a second closing parenthesis?**

1. Append a closing parenthesis inside the quotes. Use `2*((3+5))`.
2. Which opening does the new final character match?
3. Save, compile again and run the program.

![The second closing parenthesis pairs with column 3.](practice.svg)

**Expected output after the change**

```plaintext
Matched
```

For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

**One more check.** Try `2*(3+5))`. After the first pair closes, one more closing mark appears. Expect `Extra close at 8`.

[Previous lesson](../099/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../101/lesson.md)
