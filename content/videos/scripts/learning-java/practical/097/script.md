<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/097/script.md

PURPOSE:
  Demonstrate the Java exercise “Move waiting operators into the output”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 097 · Move waiting operators into the output

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson97.java](Lesson97.java). Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Read the stack with its top at the right

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, why can one plus sign release two waiting operators?

**Sammy.** Look at the second plus sign here. Before I let it onto the stack, I’m going to take two signs off. Keep an eye on the first plus. It’s been waiting since the second character of the expression. Let’s find out why.

![Three views show the stack losing the star and then the earlier plus as the output grows from 235 to 235*+.](../../../learning-cpp/practical/097/stack.svg)

*Show the diagram on @image1. Follow the top sign in each stack. When it leaves, find that same sign at the right end of the output.*

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read `2+3*5+4` up to 5. The output is `235`. The stack holds `+` with `*` on top. At the second plus, send `*` because it has higher priority. Check again. Send the earlier `+` because its priority ties. Push the new `+`, copy 4 and send the remaining sign at the end. Read `235*+4+` as `2 3 5 * + 4 +`.*

![When the second plus arrives, send the star and then the earlier plus. The new plus waits for four.](trace.svg)

**Adam.** Why do we look at the stack again after sending the star?

**Sammy.** Imagine we stopped after removing the star. The old plus is still there, and the new plus is asking for a decision. We need to compare it with whichever sign is now on top. That’s why the comparison sits in a loop. It might run twice, once or even no times.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson97.java. Highlight the following line.*

```java
while (!ops.isEmpty() && priority(ops.peek()) >= priority(ch)) {
```

**Adam.** What’s the difference between `peek` and `pop` here?

**Sammy.** Peek lets us read the waiting sign to compare its priority. If it needs to stay there we leave the deque alone. Pop removes a sign and gives it back. We can pass that character straight to the string builder when it’s time to send it.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson97.java and the first result.](screen.svg)

```text
235*+4+
```

**Sammy.** The digits came out in their original order. Between five and four we can see the star followed by a plus. Both were ready before the program reached four. The last plus waited until the end of the expression.

## 2:32–3:24 · Try the change

**Adam.** How can I tell which of those two plus signs was sent first?

**Sammy.** Let’s try it. Which sign follows the star in the output?

*On @image1, make one change. Change only the first plus to a minus so the text reads `2-3*5+4`. Save, compile again and run the program.*

![The first minus leaves the stack before the final plus.](practice.svg)

```plaintext
235*-4+
```

**Sammy.** Change the earlier one to a minus. The new output places a minus right after the star. Read it as two minus the product of three and five, then add four. The final plus stayed where it was.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../096/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../098/script.md)
