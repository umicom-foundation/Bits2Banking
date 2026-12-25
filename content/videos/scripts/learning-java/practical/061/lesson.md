<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/061/lesson.md

PURPOSE:
  Teach the Java exercise “Locate brackets in an expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 061 · Locate brackets in an expression

[Video script](script.md) · [Lesson61.java](Lesson61.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When an editor says there’s a problem in column seven, where exactly am I supposed to look?**

The editor numbers columns from one, starting at the left edge of the line. A delimiter marks a boundary. Round parentheses `()`, square brackets `[]` and braces `{}` can surround a group of characters. We’ll look for these six symbols and print the position of each one we find. Use one line of plain ASCII text. Write spaces with the space bar so that every character takes one position.

## 1. Find the column before you count the brackets

Copy `a[i+(b)]` onto one line. Number the characters from 1 to 8. Mark the two square brackets and the two round parentheses. Leave the numbers above the letters and the plus sign in place.

![Columns 2, 5, 7 and 8 contain the four bracket symbols.](trace.svg)

**I’ve circled four symbols. Can I just number those from one to four?**

Try it. Your first bracket would be number one, but column one contains the letter a. We’d be sending someone to the wrong character. We need to keep the position in the original expression as we decide what to print.

## 2. Scan the string

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson61.java` in your editor. Type the complete example below or save [Lesson61.java](Lesson61.java) in your practice folder.

```java
public class Lesson61 {
    public static void main(String[] args) {
        String text = "a[i+(b)]";
        String marks = "()[]{}";
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (marks.indexOf(ch) >= 0) {
                System.out.println((i + 1) + " " + ch);
            }
        }
    }
}
```

**Read this line again**

```java
if (marks.indexOf(ch) >= 0) {
```

Read `charAt(i)` as “the character at index i”. When `i` is 1 the character is `[`. Parentheses around `i + 1` make the addition happen before Java joins the text.

**If the first parenthesis has index zero in marks, how do we recognise it?**

Zero is a perfectly good result from `indexOf`. It means the first position. That’s why the condition includes zero. A missing character gives minus one. We use the position in `text` to print the column, regardless of where the character appeared in `marks`.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson61.java
java Lesson61
```

**Bash on Ubuntu**

```bash
javac Lesson61.java
java Lesson61
```

![Editor and PowerShell mock-up for Lesson61.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
2 [
5 (
7 )
8 ]
```

Read the first number as a column. The square brackets sit at 2 and 8. Between them, the parentheses sit at 5 and 7. The plus sign at 4 took up a position even though it didn’t get an output line.

## 5. Try a change

**If I change the text to sum followed by x in parentheses, where will the first bracket be?**

1. Change `a[i+(b)]` to `sum(x)`. Keep the six characters in `marks` as they are.
2. Count the letters before `(`. Then count the letters and punctuation before `)`. Which two numbers will the editor show?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The letters still count when you number the columns.](practice.svg)

**Expected output after the change**

```plaintext
4 (
6 )
```

**Check your answer.** The opening is at 4 and the closing is at 6. If you got 3 and 5, you probably started counting at zero. That’s a useful index inside a program. It’s one less than the column we’re showing the reader.

**One more check.** Try `x + (y)` with both spaces. The two symbols should be in columns 5 and 7. Use ordinary spaces and plain ASCII text so each character occupies one cell.

If the compiler reports a public class name mismatch, check the capital L and save the file as `Lesson61.java`.

[Previous lesson](../060/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../062/lesson.md)
