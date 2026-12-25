<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/098/lesson.md

PURPOSE:
  Teach the Java exercise “Use parentheses to mark a group”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 098 · Use parentheses to mark a group

[Video script](script.md) · [Lesson98.java](Lesson98.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does the opening parenthesis go when the group ends?**

An opening parenthesis marks the beginning of a group on the operator stack. A closing parenthesis releases only the operators inside that group. The order of the postfix tokens carries the grouping. Continue to use valid, compact expressions with single digits.

## 1. Close the group before reading the multiplication

1. Read `(2+3)*5` through 3. The output contains `23`. The stack holds `(` and then `+`.
2. When `)` arrives, send `+` and remove the opening marker. You now have `23+`.
3. Save the star, send 5 and finish with the star. The output is `23+5*`.

![The opening parenthesis holds the plus inside the group. Neither parenthesis reaches the output.](trace.svg)

**If we take the parentheses out, how will the next program know what to do first?**

Find the first sign in the output. It’s a plus, and the two numbers immediately before it are two and three. The calculator can do that addition before it even reads five. The position of the plus already tells it what the parentheses used to tell us.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson98` and `Lesson98.java`.

Create `Lesson98.java` in the practice folder. Type the example below or save [Lesson98.java](Lesson98.java) and open it in your editor.

**Lesson98.java**

```java
import java.util.ArrayDeque;

public class Lesson98 {
    static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    public static void main(String[] args) {
        String text = "(2+3)*5";
        var ops = new ArrayDeque<Character>();
        var output = new StringBuilder();
        for (char ch : text.toCharArray()) {
            if (ch >= '0' && ch <= '9') {
                output.append(ch);
            } else if (ch == '(') {
                ops.push(ch);
            } else if (ch == ')') {
                while (!ops.isEmpty() && ops.peek() != '(') {
                    output.append(ops.pop());
                }
                if (ops.isEmpty()) return;
                ops.pop();
            } else {
                while (!ops.isEmpty() && ops.peek() != '('
                        && priority(ops.peek()) >= priority(ch)) {
                    output.append(ops.pop());
                }
                ops.push(ch);
            }
        }
        while (!ops.isEmpty()) {
            if (ops.peek() == '(') return;
            output.append(ops.pop());
        }
        System.out.println(output);
    }
}
```

**Read this line again**

```java
while (!ops.isEmpty() && ops.peek() != '(') {
```

**Why check for an empty deque after the loop?**

We might have stopped because we found an opening parenthesis. We might also have run out of signs without ever finding it. The empty check separates those cases and keeps us from calling `pop` when there’s nothing there.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson98.java
java Lesson98
```

**Ubuntu Bash**

```bash
javac Lesson98.java
java Lesson98
```

![Editor and PowerShell mock-up showing Lesson98.java and the first result.](screen.svg)

## 4. Read the result

```text
23+5*
```

The output contains two signs and three digits. Neither parenthesis appears. Read the result in steps. Two plus three gives five. The next digit supplies another five. The final multiplication gives twenty-five.

## 5. Try a change

**Can the multiplication wait outside a group while we add the numbers inside it?**

1. Change the expression to `2*(3+5)`.
2. Which two numbers does the plus now use?
3. Save, compile again and run the program.

![The output groups 3 and 5 before multiplying by 2.](practice.svg)

**Expected output after the change**

```plaintext
235+*
```

Move the group so it surrounds three plus five. The star is already on the stack when the opening parenthesis arrives. The marker protects that star. When the group closes, only the plus comes out. Finish by multiplying two by eight.

**One more check.** Try `2*(3+5)` and `(2*3)+5`. Their compact forms are `235+*` and `23*5+`. The first gives 16 and the second gives 11.

[Previous lesson](../097/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../099/lesson.md)
