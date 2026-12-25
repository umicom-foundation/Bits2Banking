<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/069/script.md

PURPOSE:
  Demonstrate the Java exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 069 · Report the first bracket error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson69.java](Lesson69.java) · [Brackets.java](Brackets.java). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson69.java
java Lesson69
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson69.java
java Lesson69
```

## 0:00–0:31 · Decide where to point

*At the Umicom office workstation, Sara points to @image1. Which position belongs in the diagnostic?*

**Sara.** If the error involves two different brackets, which one should the editor point to?

**Sammy.** Let’s look at the moment we can first tell something is wrong. When we read a mismatched closing bracket, we can point straight at it. If the text ends with a group still open, there’s no closing character to point to. We’ll point back to the opening instead.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.*

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**Sara.** What if I type more brackets after the mistake? Could they correct it?

**Sammy.** The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 1:22–2:44 · Separate checking from display

**Sara.** Why don’t I have to create a Brackets object before calling check?

**Sammy.** The method is `static`, so we can call it using the class name. It creates a local deque for this line and gives us a `Result` record. The caller reads `column()` and `message()` from that record without touching the deque.

*Switch @image1 to the editor. Zoom to the line below. Start at `Brackets.check`. Follow the call into `Brackets.java`, then find the two `Result` accessors in the caller. `print` leaves the cursor on the same line for the message. Run the program and pause on the result.*

```java
var result = Brackets.check("([)]");
```

![Editor and PowerShell mock-up for Lesson69.java showing the initial result.](screen.svg)

```text
Column 3 expected ] got )
```

**Sammy.** The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 2:44–3:52 · Try the change

**Sara.** Can we get a closing bracket error even when the earlier pair matches?

**Sammy.** Type f followed by x in parentheses. Now add a second closing parenthesis. Trace the first pair and tell me what’s left on the stack before we reach the last character.

*Pause for a prediction. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged. Save, recompile and rerun the program.*

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Sammy.** It’s empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

## Source for the recording

**Brackets.java** · Shared checker

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Brackets {
    private record Opening(char symbol, int column) {}
    public record Result(int column, String message) {}

    // Each call handles one independent line.
    public static Result check(String text) {
        String open = "([{";
        String close = ")]}";
        Deque<Opening> pending = new ArrayDeque<>();
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (open.indexOf(ch) >= 0) {
                pending.push(new Opening(ch, i + 1));
            } else if (close.indexOf(ch) >= 0) {
                if (pending.isEmpty()) {
                    return new Result(i + 1, "unexpected " + ch);
                }
                int pair = open.indexOf(pending.peek().symbol());
                char matching = close.charAt(pair);
                if (ch != matching) {
                    return new Result(i + 1,
                            "expected " + matching + " got " + ch);
                }
                pending.pop();
            }
        }
        if (!pending.isEmpty()) {
            Opening last = pending.peek();
            return new Result(last.column(), "unclosed " + last.symbol());
        }
        // Real columns start at one, leaving zero for success.
        return new Result(0, "OK");
    }
}
```

**Lesson69.java** · Program to run

```java
public class Lesson69 {
    public static void main(String[] args) {
        var result = Brackets.check("([)]");
        if (result.column() != 0) {
            System.out.print("Column " + result.column() + " ");
        }
        System.out.println(result.message());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../068/script.md) · [Recording guide](../index.md) · [Next script](../070/script.md)
