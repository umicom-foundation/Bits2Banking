<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/095/lesson.md

PURPOSE:
  Teach the Java exercise “Compare two operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 095 · Compare two operators

[Video script](script.md) · [Lesson95.java](Lesson95.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When can a waiting operator go into the output?**

To translate infix into postfix we can save an operator until both its operands are ready. Assign priority 1 to `+` and `-`, and priority 2 to `*` and `/`. This comparison assumes the two characters are valid operators.

## 1. Compare the waiting sign with the new arrival

1. Read `2+3*5` as far as the star. You have already read 2 and 3. The plus is waiting.
2. Compare the waiting plus, priority 1, with the incoming star, priority 2.
3. Leave the plus waiting. After reading 5, multiplication can finish before addition.

![A plus waits for multiplication. A multiplication finishes before a plus.](trace.svg)

**Why can’t we send the plus as soon as we have two numbers?**

Try that on paper. You would write two, three, plus. The calculator from the last project would produce five straight away. When the star arrived you’d be multiplying the entire sum. We need to keep that plus waiting while we find out what belongs with the three.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson95` and `Lesson95.java`.

Create `Lesson95.java` in the practice folder. Type the example below or save [Lesson95.java](Lesson95.java) and open it in your editor.

**Lesson95.java**

```java
public class Lesson95 {
    static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    public static void main(String[] args) {
        char waiting = '+';
        char incoming = '*';
        if (priority(waiting) > priority(incoming)) {
            System.out.println("Send " + waiting);
        } else if (priority(waiting) < priority(incoming)) {
            System.out.println("Hold " + waiting);
        } else {
            System.out.println("Tie");
        }
    }
}
```

**Read this line again**

```java
} else if (priority(waiting) < priority(incoming)) {
```

**Why can the program call `priority` without creating an object?**

Look at the word `static` on the method. It belongs to the class and needs only the character we pass it. Both calls apply exactly the same rule. The variables tell you which result describes the waiting sign and which describes the incoming one.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson95.java
java Lesson95
```

**Ubuntu Bash**

```bash
javac Lesson95.java
java Lesson95
```

![Editor and PowerShell mock-up showing Lesson95.java and the first result.](screen.svg)

## 4. Read the result

```text
Hold +
```

`Hold +` tells us to leave the plus pending. Only that decision is printed here. Later the program will save the star above the plus so that the multiplication comes out first.

## 5. Try a change

**What changes if the star is already waiting?**

1. Set `waiting` to `'*'` and `incoming` to `'+'`.
2. Which sign should leave the stack?
3. Save, compile again and run the program.

![The waiting star can go to the output before addition.](practice.svg)

**Expected output after the change**

```plaintext
Send *
```

The waiting multiplication now has the higher priority. The incoming plus tells us it’s time to finish the multiplication. Sending the star puts it after its two operands in the output. We can keep the plus for the next step.

**One more check.** Try `'-'` and `'+'`. You’ll see `Tie`. The next lesson uses subtraction to determine the correct order when two operators have the same priority.

[Previous lesson](../094/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../096/lesson.md)
