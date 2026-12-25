<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/062/lesson.md

PURPOSE:
  Teach the Java exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 062 · Catch an early closing parenthesis

[Video script](script.md) · [Lesson62.java](Lesson62.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?**

A balanced group has an opening before its closing. We’ll check the order while reading, then check whether any groups are still open at the end.

## 1. Check what is open at this moment

Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.

![The first character closes a group that has never opened.](trace.svg)

**Couldn’t we go down to minus one and let the next character bring us back up?**

We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 2. Guard the subtraction

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson62.java` in your editor. Type the complete example below or save [Lesson62.java](Lesson62.java) in your practice folder.

```java
public class Lesson62 {
    public static void main(String[] args) {
        String text = ")(";
        int depth = 0;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (ch == '(') ++depth;
            if (ch == ')') {
                if (depth == 0) {
                    System.out.println("Unexpected ) at " + (i + 1));
                    return;
                }
                --depth;
            }
        }
        System.out.println(depth == 0 ? "Balanced" : "Open " + depth);
    }
}
```

**Read this line again**

```java
if (depth == 0) {
```

Use single quotes for the character literal `')'` and double quotes for the whole input string. Read `++depth` as “increase depth by one”.

**Does return just take us out of the if statement?**

It ends this call to `main`. That’s why the program can’t print a second conclusion after reporting the unexpected character. In a case that reaches the end of the loop, the final expression chooses between Balanced and the number still open.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson62.java
java Lesson62
```

**Bash on Ubuntu**

```bash
javac Lesson62.java
java Lesson62
```

![Editor and PowerShell mock-up for Lesson62.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Unexpected ) at 1
```

The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 5. Try a change

**So if I swap the two characters, what happens to the number in the box?**

1. Reverse the two characters in `")("` to make `"()"`.
2. Follow the counter from zero. What value should it have before the closing character is processed?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![A closing parenthesis can now use the opening one.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

**One more check.** Try `((x)`. You should see `Open 1`. This exercise checks round parentheses only. It ignores the letter x and all other characters.

[Previous lesson](../061/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../063/lesson.md)
