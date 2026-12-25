<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/102/lesson.md

PURPOSE:
  Teach the Java exercise “Separate a missing sign from a long number”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 102 · Separate a missing sign from a long number

[Video script](script.md) · [Lesson102.java](Lesson102.java) · [Infix.java](../101/Infix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is `12 34+5` a single number or two numbers with a missing operator?**

A space can separate tokens. Our scanner finishes a number at the first character outside `0` through `9`. The converter accepts up to four consecutive digits. It checks both the length of a number and whether a number is allowed here.

## 1. Find the beginning of the offending number

1. Count 1 and 2 as columns 1 and 2. The space occupies column 3.
2. The first number is complete. The converter now expects an operator or the end of a group or expression.
3. The next character starts another number at column 4. Report that column before doing arithmetic.

![A space ends 12. The second number starts in column four. A five-digit number fails at its start.](trace.svg)

**What if I meant twelve hundred and thirty-four?**

Then write those four digits together. With a space there, the converter has finished reading twelve. It can’t decide whether you meant to join the two numbers, add them or do something else. It can only tell you what was missing at that position.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson102` and `Lesson102.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson102.java](Lesson102.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson102.java**

```java
public class Lesson102 {
    public static void main(String[] args) {
        var plan = Infix.convert("12 34+5");
        if (plan.ok()) {
            System.out.println(plan.postfix());
        } else if (plan.column() == 0) {
            System.out.println("End " + plan.problem());
        } else {
            System.out.println("Column " + plan.column() + " " + plan.problem());
        }
    }
}
```

**Read this line again**

```java
} else if (plan.column() == 0) {
```

**Why call `plan.ok()` before we check the column number?**

Both a successful conversion and a missing value at the end can carry a column of zero. We first ask whether the problem message is empty. Only a failed result needs a location. That’s when zero tells us we reached the end.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Lesson102.java
java Lesson102
```

**Ubuntu Bash**

```bash
javac Infix.java Lesson102.java
java Lesson102
```

![Editor and PowerShell mock-up showing Lesson102.java and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 expected operator
```

The message identifies the start of thirty-four. Go back one place and you’ll find the space. If you intended addition, replace the space with a plus. If you intended one number, join the digits.

## 5. Try a change

**What happens when we join too many digits?**

1. Replace the expression with `12345+6`.
2. Where does the first invalid token start?
3. Save, compile again and run the program.

![Five consecutive digits exceed the four-digit input limit.](practice.svg)

**Expected output after the change**

```plaintext
Column 1 number too long
```

Five consecutive digits make a single token that breaks our length rule. The program reports the beginning of that number. Seeing column one tells you which number to edit even though it took a fifth digit to expose the problem.

**One more check.** Try `12+34+5` to get `12 34 + 5 +`. Try `12+` to see `End expected value`. The latter problem becomes clear only at the end.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../101/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../103/lesson.md)
