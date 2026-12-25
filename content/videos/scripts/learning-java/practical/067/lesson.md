<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/067/lesson.md

PURPOSE:
  Teach the Java exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 067 · Check pairs in the right order

[Video script](script.md) · [Lesson67.java](Lesson67.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Could we use the stack to catch the crossed brackets that fooled the counter?**

A match requires the right kind of closing character in the right position. Examine the top first. Remove it only when it matches the current character.

## 1. Compare before you remove

Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**But there is a closing parenthesis lower down. Why can’t I use that one?**

That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 2. Check the next required symbol

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson67.java` in your editor. Type the complete example below or save [Lesson67.java](Lesson67.java) in your practice folder.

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

**Read this line again**

```java
if (needed.peek() != ch) {
```

The opening cases push characters to the front. In the closing case `peek()` still sees the required character when the error message is printed.

**Are we comparing two Character objects here?**

The incoming `ch` is a primitive `char`. Java unboxes the `Character` returned by `peek` for this comparison. We’ve already checked the deque. If the two characters differ we can still read the expected one because nothing has been removed.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for Lesson67.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Expected ] got )
```

The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 5. Try a change

**Can we use exactly the same program on the correctly nested expression?**

1. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function.
2. After the square brackets close, which character remains on the stack? What will be left at the end?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Both closing symbols match the top in turn.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

**One more check.** Try `]` for `Unexpected ]` and then `[` for `Missing ]`. One fault is visible immediately. The other can only be confirmed at the end of the text.

[Previous lesson](../066/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../068/lesson.md)
