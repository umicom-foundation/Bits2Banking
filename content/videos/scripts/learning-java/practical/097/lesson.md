<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/097/lesson.md

PURPOSE:
  Teach the Java exercise “Move waiting operators into the output”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 097 · Move waiting operators into the output

[Video script](script.md) · [Lesson97.java](Lesson97.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why can one plus sign release two waiting operators?**

An **operator stack** stores the signs we still need. Its top is the most recent sign. The **output** holds the numbers and completed operations in postfix order. This first version assumes a valid expression with single digits, the four signs and no spaces or parentheses.

![Three views show the stack losing the star and then the earlier plus as the output grows from 235 to 235*+.](../../../learning-cpp/practical/097/stack.svg)

Follow the top sign in each stack. When it leaves, find that same sign at the right end of the output.

## 1. Read the stack with its top at the right

1. Read `2+3*5+4` up to 5. The output is `235`. The stack holds `+` with `*` on top.
2. At the second plus, send `*` because it has higher priority. Check again. Send the earlier `+` because its priority ties.
3. Push the new `+`, copy 4 and send the remaining sign at the end. Read `235*+4+` as `2 3 5 * + 4 +`.

![When the second plus arrives, send the star and then the earlier plus. The new plus waits for four.](trace.svg)

**Why do we look at the stack again after sending the star?**

Imagine we stopped after removing the star. The old plus is still there, and the new plus is asking for a decision. We need to compare it with whichever sign is now on top. That’s why the comparison sits in a loop. It might run twice, once or even no times.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson97` and `Lesson97.java`.

Create `Lesson97.java` in the practice folder. Type the example below or save [Lesson97.java](Lesson97.java) and open it in your editor.

**Lesson97.java**

```java
import java.util.ArrayDeque;

public class Lesson97 {
    static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    public static void main(String[] args) {
        String text = "2+3*5+4";
        var ops = new ArrayDeque<Character>();
        var output = new StringBuilder();
        for (char ch : text.toCharArray()) {
            if (ch >= '0' && ch <= '9') {
                output.append(ch);
            } else {
                while (!ops.isEmpty() && priority(ops.peek()) >= priority(ch)) {
                    output.append(ops.pop());
                }
                ops.push(ch);
            }
        }
        while (!ops.isEmpty()) {
            output.append(ops.pop());
        }
        System.out.println(output);
    }
}
```

**Read this line again**

```java
while (!ops.isEmpty() && priority(ops.peek()) >= priority(ch)) {
```

**What’s the difference between `peek` and `pop` here?**

Peek lets us read the waiting sign to compare its priority. If it needs to stay there we leave the deque alone. Pop removes a sign and gives it back. We can pass that character straight to the string builder when it’s time to send it.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson97.java
java Lesson97
```

**Ubuntu Bash**

```bash
javac Lesson97.java
java Lesson97
```

![Editor and PowerShell mock-up showing Lesson97.java and the first result.](screen.svg)

## 4. Read the result

```text
235*+4+
```

The digits came out in their original order. Between five and four we can see the star followed by a plus. Both were ready before the program reached four. The last plus waited until the end of the expression.

## 5. Try a change

**How can I tell which of those two plus signs was sent first?**

1. Change only the first plus to a minus so the text reads `2-3*5+4`.
2. Which sign follows the star in the output?
3. Save, compile again and run the program.

![The first minus leaves the stack before the final plus.](practice.svg)

**Expected output after the change**

```plaintext
235*-4+
```

Change the earlier one to a minus. The new output places a minus right after the star. Read it as two minus the product of three and five, then add four. The final plus stayed where it was.

**One more check.** Do the arithmetic by hand. The first expression gives 21 and the changed expression gives −9. Keep digits separate when copying the compact output into the earlier calculator.

[Previous lesson](../096/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../098/lesson.md)
