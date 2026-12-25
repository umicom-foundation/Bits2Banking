<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/093/lesson.md

PURPOSE:
  Teach the Java exercise “Why multiplication comes first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 093 · Why multiplication comes first

[Video script](script.md) · [Lesson93.java](Lesson93.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the same three numbers give us 17 and 25?**

In `2 + 3 * 5`, each sign sits between the values it uses. This is **infix notation**. The rule that gives multiplication a tighter grouping than addition is called **precedence**.

![Two expression trees show multiplication first on the left and addition first on the right. The results are 17 and 25.](../../../learning-cpp/practical/093/grouping.svg)

Read each diagram from the bottom up. Start with the two numbers joined to the lower sign. Carry their result up to the top sign.

## 1. Two ways to group the same numbers

1. Write `2 + 3 * 5` on paper. Underline `3 * 5` and replace it with 15.
2. Add the remaining 2 to get 17.
3. Now write `(2 + 3) * 5`. The parentheses group the addition. Five times five gives 25.

![Multiplying first gives 17. Grouping the addition gives 25.](trace.svg)

**I’ve typed the plus sign first. Why doesn’t the computer start there?**

Read the expression as two plus the product of three and five. The star binds the three and five together. Put parentheses around two plus three and say it again. This time you’re asking for five times the sum. You can hear the difference before you run either line.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson93` and `Lesson93.java`.

Create `Lesson93.java` in the practice folder. Type the example below or save [Lesson93.java](Lesson93.java) and open it in your editor.

**Lesson93.java**

```java
public class Lesson93 {
    public static void main(String[] args) {
        int factor = 5;
        int first = 2 + 3 * factor;
        int grouped = (2 + 3) * factor;
        System.out.println("Plain " + first);
        System.out.println("Grouped " + grouped);
    }
}
```

**Read this line again**

```java
int grouped = (2 + 3) * factor;
```

**Why put the calculation on a separate line from `println`?**

We want to inspect two integer answers. Once Java has stored each one, joining it to a text label is straightforward. If you started a print expression with a string and then added two numbers, you could end up joining digits instead of adding them.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson93.java
java Lesson93
```

**Ubuntu Bash**

```bash
javac Lesson93.java
java Lesson93
```

![Editor and PowerShell mock-up showing Lesson93.java and the first result.](screen.svg)

## 4. Read the result

```text
Plain 17
Grouped 25
```

The first line gives seventeen and the second gives twenty-five. We used the same value of `factor` in both. Look back at the parentheses. They tell us which two numbers supply the first result.

## 5. Try a change

**Can I find a factor that makes the answers agree?**

1. Change `factor` from 5 to 2.
2. How far apart will the two answers be?
3. Save, compile again and run the program.

![The two results are now 8 and 10.](practice.svg)

**Expected output after the change**

```plaintext
Plain 8
Grouped 10
```

At two the answers are still different. In the first calculation only the three is multiplied by two. In the second, both terms are doubled. Try one next. Multiplying by one leaves both expressions with an answer of five.

**One more check.** Use 0 for the factor. Expect 2 for the plain expression and 0 for the grouped one. If both are zero, check where you put the parentheses.

If `javac` reports a class name mismatch, compare the public class name with the spelling of the filename.

[Previous lesson](../092/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../094/lesson.md)
