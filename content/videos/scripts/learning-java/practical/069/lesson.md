<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/069/lesson.md

PURPOSE:
  Teach the Java exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 069 · Report the first bracket error

[Video script](script.md) · [Lesson69.java](Lesson69.java) · [Brackets.java](Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If the error involves two different brackets, which one should the editor point to?**

The shared checker returns a position and a message. A closing mark without a partner is unexpected. A wrong partner causes a mismatch. An opening still waiting at the end is unclosed. We will reuse this checker in later programs. It checks one line at a time.

## 1. Decide where to point

Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**What if I type more brackets after the mistake? Could they correct it?**

The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 2. Separate checking from display

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Save the shared checker as [Brackets.java](Brackets.java) first. Save the short program as [Lesson69.java](Lesson69.java) beside it. Both listings follow below.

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

### Follow the first fault

1. Find the loop in the shared checker. After two characters the stack holds an opening parenthesis and an opening square bracket.
2. The third character is `)`. Look at the opening on top. Its partner would be `]`.
3. The checker returns column 3 and the message. Find the call in the short program and follow the result to the output statement.

**Read this line again**

```java
var result = Brackets.check("([)]");
```

Start at `Brackets.check`. Follow the call into `Brackets.java`, then find the two `Result` accessors in the caller. `print` leaves the cursor on the same line for the message.

**Why don’t I have to create a Brackets object before calling check?**

The method is `static`, so we can call it using the class name. It creates a local deque for this line and gives us a `Result` record. The caller reads `column()` and `message()` from that record without touching the deque.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson69.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for Lesson69.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Column 3 expected ] got )
```

The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 5. Try a change

**Can we get a closing bracket error even when the earlier pair matches?**

1. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged.
2. Stop before the fifth character. What is on the stack at that point?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Expected output after the change**

```plaintext
Column 5 unexpected )
```

**Check your answer.** The stack is empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

**One more check.** Try `f(x` next. Expect `Column 2 unclosed (`. The checker remembers the latest unmatched opening. It examines plain expressions and treats every bracket literally, even inside quotation marks.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../068/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../070/lesson.md)
