<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/100/script.md

PURPOSE:
  Demonstrate the Java exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 100 · Find the unmatched parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson100.java](Lesson100.java). Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Store the column of every opening parenthesis

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, which opening parenthesis is still waiting in `2*((3+5)`?

**Sammy.** Have a look at these two opening marks. If all I tell you is that we’ve got one too many, you still have to search the line yourself. Let’s use the bracket checker we built earlier and have it tell us which column to look at.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4. Read the remaining position. The opening in column 3 has no partner.*

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**Adam.** The two openings sit side by side. How do we know which one the closing mark belongs to?

**Sammy.** Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson100.java. Highlight the following line.*

```java
if (text.charAt(i) == '(') openings.push(i + 1);
```

**Adam.** Why do we store `Integer` objects when our index is an `int`?

**Sammy.** The deque takes a reference type as its type argument. Java wraps each column number in an `Integer` when we push it. We can look at that number later with `peek` and print the position without having to scan the input again.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson100.java and the first result.](screen.svg)

```text
Open at 3
```

**Sammy.** The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 2:32–3:24 · Try the change

**Adam.** Where should I put a second closing parenthesis?

**Sammy.** Let’s try it. Which opening does the new final character match?

*On @image1, make one change. Append a closing parenthesis inside the quotes. Use `2*((3+5))`. Save, compile again and run the program.*

![The second closing parenthesis pairs with column 3.](practice.svg)

```plaintext
Matched
```

**Sammy.** For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../099/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../101/script.md)
