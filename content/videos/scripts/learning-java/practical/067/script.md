<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/067/script.md

PURPOSE:
  Demonstrate the Java exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 067 · Check pairs in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson67.java](Lesson67.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson67.java
java Lesson67
```

**Bash on Ubuntu**

```bash
javac Lesson67.java
java Lesson67
```

## 0:00–0:30 · Compare before you remove

*At the Umicom office workstation, Islam points to @image1. For ([)] compare column 3 with the symbol on top.*

**Islam.** Could we use the stack to catch the crossed brackets that fooled the counter?

**Sammy.** Yes. We’ve already saved what we need to see next. Now we’ll read the actual closing character and compare it with the one on top. If they differ we’ll show both characters while we still have them.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.*

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**Islam.** But there is a closing parenthesis lower down. Why can’t I use that one?

**Sammy.** That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 1:19–2:33 · Check the next required symbol

**Islam.** Are we comparing two Character objects here?

**Sammy.** The incoming `ch` is a primitive `char`. Java unboxes the `Character` returned by `peek` for this comparison. We’ve already checked the deque. If the two characters differ we can still read the expected one because nothing has been removed.

*Switch @image1 to the editor. Zoom to the line below. The opening cases push characters to the front. In the closing case `peek()` still sees the required character when the error message is printed. Run the program and pause on the result.*

```java
if (needed.peek() != ch) {
```

![Editor and PowerShell mock-up for Lesson67.java showing the initial result.](screen.svg)

```text
Expected ] got )
```

**Sammy.** The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 2:33–3:37 · Try the change

**Islam.** Can we use exactly the same program on the correctly nested expression?

**Sammy.** Change the two closing marks so the square bracket comes first. Stop at each closing mark. Compare it with the top, take off one match and check what remains.

*Pause for a prediction. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function. Save, recompile and rerun the program.*

![Both closing symbols match the top in turn.](practice.svg)

**Sammy.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

## Source for the recording

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson67 {
    public static void main(String[] args) {
        String text = "([)]";
        Deque<Character> needed = new ArrayDeque<>();
        for (char ch : text.toCharArray()) {
            if (ch == '(') needed.push(')');
            else if (ch == '[') needed.push(']');
            else if (ch == '{') needed.push('}');
            else if (ch == ')' || ch == ']' || ch == '}') {
                if (needed.isEmpty()) {
                    System.out.println("Unexpected " + ch);
                    return;
                }
                if (needed.peek() != ch) {
                    System.out.println("Expected " + needed.peek()
                            + " got " + ch);
                    return;
                }
                needed.pop();
            }
        }
        System.out.println(needed.isEmpty()
                ? "Balanced" : "Missing " + needed.peek());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../066/script.md) · [Recording guide](../index.md) · [Next script](../068/script.md)
