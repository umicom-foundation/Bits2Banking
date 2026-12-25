<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/104/lesson.md

PURPOSE:
  Teach the Java exercise “Change the order of division”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 104 · Change the order of division

[Video script](script.md) · [Lesson104.java](Lesson104.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Does `8/4/2` mean eight divided by two?**

A slash can belong to either side of a group. Like subtraction, division groups from the left when the operators have equal priority. We’ll print the converted order and answer for two expressions side by side in the terminal.

## 1. Which division should run first?

1. Calculate `8/4` first. Divide that answer by 2.
2. For `8/(4/2)`, calculate `4/2` first. Use the result as the divisor of 8.
3. Locate the first slash in each postfix line. Name the two values it receives.

![The first expression starts with eight divided by four. The second begins with four divided by two.](trace.svg)

**I can see the same numbers and two slashes in both lines. What should I look for?**

Cover everything after the first slash in each postfix line. The first line gives you eight and four to divide. On the next line you can see three numbers before the slash. Take the last two, four and two. The eight waits for the second division.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson104` and `Lesson104.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [Lesson104.java](Lesson104.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson104.java**

```java
public class Lesson104 {
    static void show(String text) {
        var plan = Infix.convert(text);
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println(plan.postfix() + " = " + answer.value());
        } else {
            System.out.println(answer.problem());
        }
    }

    public static void main(String[] args) {
        String plain = "8/4/2";
        String grouped = "8/(4/2)";
        show(plain);
        show(grouped);
    }
}
```

**Read this line again**

```java
System.out.println(plan.postfix() + " = " + answer.value());
```

**How do we know the two calls are independent?**

Each call to `show` receives one string. Inside that method we create a new plan and a new answer. Neither one is stored in a field of the lesson class. The next call receives its own input and starts the calculation again.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson104.java
java Lesson104
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson104.java
java Lesson104
```

![Editor and PowerShell mock-up showing Lesson104.java and the first result.](screen.svg)

## 4. Read the result

```text
8 4 / 2 / = 1
8 4 2 / / = 4
```

The first line gives one and the second gives four. All the divisions in this example come out exactly. We can explain the whole difference just by reading where the first division takes place.

## 5. Try a change

**Can I put parentheses in and still get exactly the original calculation?**

1. Keep `plain` unchanged. Set the text in `grouped` to `(8/4)/2`.
2. Will just the answers agree or will the postfix lines match too?
3. Save, compile again and run the program.

![Explicit left grouping produces the same two divisions as the original.](practice.svg)

**Expected output after the change**

```plaintext
8 4 / 2 / = 1
8 4 / 2 / = 1
```

Yes. Put them around eight divided by four. You’ve made the usual left grouping explicit. Compare the two output lines character by character. The conversion and the answer should now agree because both ask for the same two operations in the same order.

**One more check.** Try `7/2/2` and `7/(2/2)`. The integer evaluator drops the fractional part after each division. The answers are 1 and 7. Use the course evaluator in all three languages.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../103/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../105/lesson.md)
