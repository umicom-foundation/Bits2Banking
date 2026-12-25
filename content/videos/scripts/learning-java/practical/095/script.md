<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/095/script.md

PURPOSE:
  Demonstrate the Java exercise “Compare two operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 095 · Compare two operators

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson95.java](Lesson95.java). Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Compare the waiting sign with the new arrival

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, when can a waiting operator go into the output?

**Sammy.** We’ve read two plus three. I’m going to cover the rest of the expression. Would you do the addition now? Let me uncover just one more character. It’s a star. We’ve learned something about that three, and we haven’t even read the next number.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read `2+3*5` as far as the star. You have already read 2 and 3. The plus is waiting. Compare the waiting plus, priority 1, with the incoming star, priority 2. Leave the plus waiting. After reading 5, multiplication can finish before addition.*

![A plus waits for multiplication. A multiplication finishes before a plus.](trace.svg)

**Sara.** Why can’t we send the plus as soon as we have two numbers?

**Sammy.** Try that on paper. You would write two, three, plus. The calculator from the last project would produce five straight away. When the star arrived you’d be multiplying the entire sum. We need to keep that plus waiting while we find out what belongs with the three.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson95.java. Highlight the following line.*

```java
} else if (priority(waiting) < priority(incoming)) {
```

**Sara.** Why can the program call `priority` without creating an object?

**Sammy.** Look at the word `static` on the method. It belongs to the class and needs only the character we pass it. Both calls apply exactly the same rule. The variables tell you which result describes the waiting sign and which describes the incoming one.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson95.java and the first result.](screen.svg)

```text
Hold +
```

**Sammy.** `Hold +` tells us to leave the plus pending. Only that decision is printed here. Later the program will save the star above the plus so that the multiplication comes out first.

## 2:32–3:24 · Try the change

**Sara.** What changes if the star is already waiting?

**Sammy.** Let’s try it. Which sign should leave the stack?

*On @image1, make one change. Set `waiting` to `'*'` and `incoming` to `'+'`. Save, compile again and run the program.*

![The waiting star can go to the output before addition.](practice.svg)

```plaintext
Send *
```

**Sammy.** The waiting multiplication now has the higher priority. The incoming plus tells us it’s time to finish the multiplication. Sending the star puts it after its two operands in the output. We can keep the plus for the next step.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../094/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../096/script.md)
