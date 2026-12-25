<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/071/lesson.md

PURPOSE:
  Teach the Java exercise “Point to a fault with a caret”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 071 · Point to a fault with a caret

[Video script](script.md) · [Lesson71.java](Lesson71.java) · [Brackets.java](../069/Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The error says column five. Could we put a little arrow under the character instead of counting across every time?**

A diagnostic is a message that helps you find a problem. This time it will include the original expression and a marker under the reported character.

## 1. Turn a column number into a marker

Write `a[(i])` on squared paper or in a fixed-width editor. Number the characters from 1. In the row underneath, leave one space under each of the first four characters. Put `^` directly below the square bracket at column 5.

![In a[(i]) the closing square bracket is in column 5. A closing parenthesis was expected there.](trace.svg)

**Why am I only typing four spaces if the column is five?**

Put the caret in column one. You haven’t typed a single space. Each space moves it one place to the right. Four spaces take it to column five. That’s why the program subtracts one after it knows there’s an error.

## 2. Print a marker under the expression

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Brackets.java](../069/Brackets.java) from [lesson 69](../069/lesson.md). Keep it beside [Lesson71.java](Lesson71.java) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```java
public class Lesson71 {
    public static void main(String[] args) {
        String text = "a[(i])";
        var result = Brackets.check(text);
        System.out.println(text);
        if (result.column() != 0) {
            String spaces = " ".repeat(result.column() - 1);
            System.out.println(spaces + "^ " + result.message());
        } else {
            System.out.println("OK");
        }
    }
}
```

**Read this line again**

```java
String spaces = " ".repeat(result.column() - 1);
```

The string before `.repeat` contains one space. The argument is the number of copies. The `+` operators join those spaces with the caret and message.

**What does repeat do when the very first character is wrong?**

The first column gives a repeat count of zero. Repeating the space zero times produces an empty string. The caret becomes the first character on the line, exactly under the fault. Try a single closing parenthesis to see it.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson71.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson71.java
java Lesson71
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson71.java
java Lesson71
```

![Editor and PowerShell mock-up for Lesson71.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
a[(i])
    ^ expected ) got ]
```

The square bracket under the caret came too soon. The parenthesis at column 3 was the last group to open, so its closing parenthesis has to come first. Read the words after the caret to confirm the expected character.

## 5. Try a change

**Where would you put the caret if I simply forgot to close the square bracket?**

1. Replace the string `a[(i])` with `a[(i)`. Keep the final round parenthesis.
2. Trace the pair of parentheses to the end. Which opening is still on the stack? Count the spaces before its column.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![For an unfinished pair, the caret points back to the opening.](practice.svg)

**Expected output after the change**

```plaintext
a[(i)
 ^ unclosed [
```

**Check your answer.** The caret moves to column 2, under the opening square bracket. We used the same formatting rule both times. What changed was the position supplied by the checker.

**One more check.** Use plain ASCII characters and spaces in a fixed-width font. Tabs and wide characters can occupy more than one screen cell. With `a[(i)]` the program should print `OK` on the second line.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../070/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../072/lesson.md)
