<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/013/lesson.md

PURPOSE:
Teach Early return from a static method with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Check a result in a static method

[Recording script](script.md) · [Source file](Lesson13.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**The plan says four checks, but the report shows minus one left. What happened?**

Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 1. Validate the two counts

Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends.

![One plan, three different outcomes](trace.svg)

**Early return from a static method**

Place remaining inside the public class beside main. Static lets main call it without creating a separate object. The two integers in parentheses receive the plan and completed count for one call.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson13.java` in your editor.

```java
public class Lesson13 {
    static int remaining(int plan, int done) {
        if (plan < 0 || done < 0 || done > plan) {
            return -1;
        }
        return plan - done;
    }

    public static void main(String[] args) {
        for (int done : new int[]{3, 4, 5}) {
            System.out.println(remaining(4, done));
        }
    }
}
```

**Does `return` end the loop in `main`?**

Each call to `remaining` has its own two numbers. The call with 3 completed checks returns 1, and `println` displays it. The loop in `main` then supplies 4, followed by 5. The call with 5 returns −1 because five exceeds the plan. Returning from a method takes us back to its caller.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson13.java
java Lesson13
```

**Ubuntu Bash**

```bash
javac Lesson13.java
java Lesson13
```

![Java editor and PowerShell mock-up for `Lesson13.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
1
0
-1
```

A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 5. Try one change

Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

**In your editor** · Inside `main`, replace the loop with `System.out.println(remaining(0, 0));` and `System.out.println(remaining(0, 1));`.

**Check your answer.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks.

**If you get stuck.** Close the method before the declaration of main. Java does not allow a method declaration inside another method body.

A caller can display a warning for minus one without confusing it with a completed report.

**Further practice** · [Values, methods and checks](../../../../../lessons/03-native-code/learning-java/03-values-methods-and-checks.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../012/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../014/lesson.md)
