<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/096/lesson.md

PURPOSE:
  Teach the Java exercise “Break a tie from left to right”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 096 · Break a tie from left to right

[Video script](script.md) · [Lesson96.java](Lesson96.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which subtraction happens first in `8 - 3 - 2`?**

**Associativity** tells us how to group operators with equal precedence. The four arithmetic operators in this course group from the left when their priorities match. Subtraction makes the effect easy to see.

## 1. Follow the two subtractions

1. Calculate `(8 - 3) - 2`. Write 5 in place of the first group.
2. Calculate `8 - (3 - 2)`. This time write 1 in place of the group.
3. Compare both results with the expression without parentheses.

![The ordinary subtraction groups to the left and gives three. Grouping to the right gives seven.](trace.svg)

**If the two signs are identical, how can it matter which one I use first?**

Say what you’re taking away from eight. On the first line you take away three and later take away two more. In the second grouping you take away just the difference between three and two. That’s only one. Check how much of the original eight remains.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson96` and `Lesson96.java`.

Create `Lesson96.java` in the practice folder. Type the example below or save [Lesson96.java](Lesson96.java) and open it in your editor.

**Lesson96.java**

```java
public class Lesson96 {
    public static void main(String[] args) {
        int last = 2;
        int plain = 8 - 3 - last;
        int left = (8 - 3) - last;
        int right = 8 - (3 - last);
        System.out.println("Plain " + plain);
        System.out.println("Left " + left);
        System.out.println("Right " + right);
    }
}
```

**Read this line again**

```java
int plain = 8 - 3 - last;
```

**Can I check which grouping Java chose without reading all the code again?**

Put the three printed values one under another. Compare `plain` with `left`, then with `right`. Since the original example gives different grouped answers, one comparison tells you which grouping Java used. We’ll see why choosing those values mattered.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson96.java
java Lesson96
```

**Ubuntu Bash**

```bash
javac Lesson96.java
java Lesson96
```

![Editor and PowerShell mock-up showing Lesson96.java and the first result.](screen.svg)

## 4. Read the result

```text
Plain 3
Left 3
Right 7
```

The plain expression agrees with the left grouping. When a second minus arrives, the earlier subtraction is ready to go to the output. That’s the tie rule we were missing in the previous lesson.

## 5. Try a change

**Could I choose numbers that hide a mistake in the grouping?**

1. Change the value of `last` to 0.
2. Will this input still reveal which pair was grouped?
3. Save, compile again and run the program.

![With zero at the end, all three answers are five.](practice.svg)

**Expected output after the change**

```plaintext
Plain 5
Left 5
Right 5
```

With zero at the end both ways give five. Subtracting zero changes nothing, whether you take it from five or from three. Seeing the same answer once is a poor way to check a rule. Keep the example with two as well.

**One more check.** Try 4 for the final operand. The left grouping gives 1. The right grouping subtracts −1 from 8 and gives 9.

[Previous lesson](../095/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../097/lesson.md)
