<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/070/lesson.md

PURPOSE:
  Teach the Java exercise “Test the checker against six cases”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 070 · Test the checker against six cases

[Video script](script.md) · [Lesson70.java](Lesson70.java) · [Brackets.java](../069/Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, the checker told me what was wrong. Does it really matter if the column is out by one?**

A regression test checks that a change hasn’t broken behaviour you already depend on. Each case supplies its own expression, expected position and expected message.

## 1. Test the location as well as the message

Read the six cases in the table. Start with an empty string. Next look for a correct nested pair, a stray closing character, crossed pairs, an unfinished opening and two separate groups. Predict each result without running the program.

![The first, second and sixth cases succeed. The others cover an unexpected closing, a mismatch and an unfinished opening.](trace.svg)

**How can a line with nothing on it be correct?**

We’re only checking brackets. An empty line hasn’t opened anything or tried to close anything. There’s no bracket fault to report. Whether a calculation needs an expression on that line is a separate question.

## 2. Compare the actual result with the expected one

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Brackets.java](../069/Brackets.java) from [lesson 69](../069/lesson.md). Keep it beside [Lesson70.java](Lesson70.java) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```java
import java.util.List;

public class Lesson70 {
    record Case(String text, int column, String message) {}

    public static void main(String[] args) {
        var cases = List.of(
                new Case("", 0, "OK"),
                new Case("a[i+(b)]", 0, "OK"),
                new Case("]", 1, "unexpected ]"),
                new Case("([)]", 3, "expected ] got )"),
                new Case("f(x", 2, "unclosed ("),
                new Case("{x}[]", 0, "OK")
        );
        for (int i = 0; i < cases.size(); ++i) {
            var test = cases.get(i);
            var actual = Brackets.check(test.text());
            if (actual.column() != test.column()
                    || !actual.message().equals(test.message())) {
                System.err.println("Case " + (i + 1) + " failed");
                System.err.println("Column " + actual.column()
                        + " " + actual.message());
                System.exit(1);
            }
        }
        System.out.println(cases.size() + " cases passed");
    }
}
```

**Read this line again**

```java
if (actual.column() != test.column()
```

Each `Case` record supplies three accessors. Read the two halves of the `if` condition together. A failed comparison prints the case number and exits with status 1.

**Why use different comparisons for the column and the message?**

The column is an integer, so we can compare its value directly. For the message we want to compare the contents of two strings. The call to `equals` checks that text and the exclamation mark turns a difference into a reason to report a failure.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson70.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson70.java
java Lesson70
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson70.java
java Lesson70
```

![Editor and PowerShell mock-up for Lesson70.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
6 cases passed
```

The original cases agree on both fields. Case four is worth tracing by hand. The opening square bracket is at column 2. The wrong closing parenthesis is at 3. We want the test to notice if those numbers get confused.

## 5. Try a change

**How can I tell whether the test really checks that number?**

1. In the fourth test case change the expected column from `3` to `2`. Keep the expression and the message unchanged.
2. Check the fourth expected message against the original. Only the column should differ. Which case should the program report?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The check catches a wrong column even when the message agrees.](practice.svg)

**Expected output after the change**

```plaintext
Case 4 failed
Column 3 expected ] got )
```

**Check your answer.** The test run stops at case four. The program gives us the actual column, 3. Look back at the expression and verify it yourself before restoring the expected value. We changed the test on purpose, so this is a case where the test needs the repair.

**One more check.** Restore the fourth expected column to `3` and run the original six cases again. If case 1 fails, check that an empty string is still present as the first input.

The failed fourth case is deliberate. Restore the original expectation before moving on.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../069/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../071/lesson.md)
