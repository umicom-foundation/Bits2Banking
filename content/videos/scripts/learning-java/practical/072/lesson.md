<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/072/lesson.md

PURPOSE:
  Teach the Java exercise “Start each line with an empty stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 072 · Start each line with an empty stack

[Video script](script.md) · [Lesson72.java](Lesson72.java) · [Brackets.java](../069/Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Line one opens a parenthesis and line two closes it. Why are we reporting two errors?**

For this input format a line is a complete unit. An opening on one line cannot pair with a closing on a different line.

## 1. Give each line its own check

Write `(x` on line 1 and `)` on line 2. Leave line 3 empty. Write `a[i]` on line 4. Draw a new stack for every row. Check the end of each row before moving to the next one.

![The closing parenthesis on line 2 cannot finish the expression on line 1. Line 3 has no brackets.](trace.svg)

**Could we just join the first two lines and check the whole thing once?**

That would give us a perfectly matched pair, but it would answer a different question. We’d be allowing expressions to run across lines. Here we want to identify exactly which individual lines need attention.

## 2. Keep the checks independent

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Brackets.java](../069/Brackets.java) from [lesson 69](../069/lesson.md). Keep it beside [Lesson72.java](Lesson72.java) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```java
import java.util.List;

public class Lesson72 {
    public static void main(String[] args) {
        var lines = List.of("(x", ")", "", "a[i]");
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            System.out.println((i + 1) + " " + result.message());
        }
    }
}
```

**Read this line again**

```java
var result = Brackets.check(lines.get(i));
```

Follow `lines.get(i)` into `Brackets.check`. The third call receives the empty string. It still returns a result to the output statement.

**Can List.of hold a blank line?**

Yes. An empty string is still a string. It occupies an element in the list and `get` returns it when the loop reaches that index. We pass it through the same method as the other lines. There’s no special numbering rule for blanks.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson72.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson72.java
java Lesson72
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson72.java
java Lesson72
```

![Editor and PowerShell mock-up for Lesson72.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unclosed (
2 unexpected )
3 OK
4 OK
```

The first line ends with an opening still waiting. The second begins with an empty stack and finds a closing parenthesis. The blank third line is counted. That keeps the final expression on line 4 where we expect it.

## 5. Try a change

**Can we correct both lines and still leave the blank one where it is?**

1. Use `"(x)"` and `"()"` for the first two strings. Keep the third entry empty and the fourth unchanged.
2. Count all the strings, including the empty one. How many output lines should you get?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Each expression now closes its own groups.](practice.svg)

**Expected output after the change**

```plaintext
1 OK
2 OK
3 OK
4 OK
```

**Check your answer.** There are four output lines. Each says OK. The third tells us there was no bracket fault on an empty line. That’s useful when we want our line numbers to agree with an editor, especially after a blank line.

**One more check.** If the last row is numbered 3, check for the empty string `""` between the second and fourth expressions. An empty entry still has a position in the collection.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../071/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../073/lesson.md)
