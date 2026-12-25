<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/089/lesson.md

PURPOSE:
  Teach the Java exercise “Point to the failing token”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 089 · Point to the failing token

[Video script](script.md) · [Lesson89.java](Lesson89.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, the error says token three. If I count three characters, all I see is a space.
Copy the line with three spaces between `10` and `0`, then one space before `/`. Number all eight columns. Circle just the starts of tokens. The dots on the diagram stand for ordinary spaces.
-->

**Why is token 3 in column 8?**

A token number counts items. A column number counts positions on the screen. Use plain ASCII characters and spaces for this exercise. A caret `^` on the following line marks the first character of the failing token.

## 1. Mark the original column

1. Mark columns 1 and 2 for `10`. The next three columns are spaces.
2. Put `0` in column 6, a space in column 7 and `/` in column 8.
3. On a new line, type seven spaces followed by `^`. Check that the caret sits below `/`.

![Token three is the slash. It starts in column eight after seven characters.](trace.svg)

**Could we join the tokens with one space and count from there?**

Let’s try that on paper. You’ve just lost two spaces. Your marker would point two places to the left of the slash in the original line. We have to keep the original text and count our way across it.

## 2. Locate the token in the original text

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md). Keep it beside [Lesson89.java](Lesson89.java) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```java
public class Lesson89 {
    public static void main(String[] args) {
        String text = "10   0 /";
        var result = Postfix.evaluate(text);
        System.out.println(text);
        if (result.ok()) {
            System.out.println("Answer " + result.value());
        } else if (result.token() == 0) {
            System.out.println("End: " + result.problem());
        } else {
            int start = 0;
            int seen = 0;
            while (start < text.length()) {
                if (text.charAt(start) != ' '
                        && (start == 0 || text.charAt(start - 1) == ' ')) {
                    if (++seen == result.token()) break;
                }
                ++start;
            }
            System.out.println(" ".repeat(start) + "^ " + result.problem());
        }
    }
}
```

**Read this line again**

```java
if (++seen == result.token()) break;
```

`start` is a zero-based index. The program increments `seen` only at the beginning of a token. When it finds the target, `repeat(start)` supplies exactly enough spaces for the caret.

**How do we keep the second digit of ten from starting another token?**

Move to the zero in ten. It’s a nonspace character, but it’s not at the beginning and the previous character is a one. The second part of the condition fails, so we carry on without incrementing the token count.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `Postfix.java`, `Lesson89.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Postfix.java Lesson89.java
java Lesson89
```

**Bash on Ubuntu**

```bash
javac Postfix.java Lesson89.java
java Lesson89
```

![Editor and PowerShell mock-up for Lesson89.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
10   0 /
       ^ division by zero
```

The slash begins in column eight. The program prints seven spaces, then a caret, the little upward point. That puts it directly below the slash. The message explains why the operation at that position can’t run.

## 5. Try a change

**If I put an x where the zero is, will the marker stay under the slash?**

1. Replace only the digit `0` in the second token with `x`. Leave the three spaces after `10`.
2. Count from the start of the original line. Where should the caret appear?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The second token starts in column 6. The slash is never evaluated.](practice.svg)

**Expected output after the change**

```plaintext
10   x /
     ^ invalid number
```

**Check your answer.** The x starts in column six. This time the calculator stops as soon as it finds an invalid number. The caret shifts two places left. The division is still in the text, but we never reach it.

**One more check.** Use a fixed-width font and ordinary spaces. A tab can occupy several display cells. Type two spaces before the original line and watch the marker shift two columns.

If the compiler cannot find `Postfix`, check the capital P in `Postfix.java` and compile both files from the same folder.

[Previous lesson](../088/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../090/lesson.md)
