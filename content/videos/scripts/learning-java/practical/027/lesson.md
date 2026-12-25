<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/027/lesson.md

PURPOSE:
Teach Storing each case in a record with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Write a repeatable boundary check

[Recording script](script.md) · [Source file](Lesson27.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the program tell me which input stopped working after I changed the comparison?**

We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 1. Turn the boundary cases into checks

Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently.

![Test the boundary and the values on either side](trace.svg)

**Storing each case in a record**

The record gives us two accessors, done and expected. Every case supplies one input and its own reference answer. Call the same remaining method for each case.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson27.java` in your editor.

```java
public class Lesson27 {
    record Case(int done, int expected) {}

    static int remaining(int plan, int done) {
        if (plan < 0 || done < 0 || done > plan) {
            return -1;
        }
        return plan - done;
    }

    public static void main(String[] args) {
        Case[] cases = {
            new Case(0, 5), new Case(4, 1), new Case(5, 0),
            new Case(-1, -1), new Case(6, -1)
        };
        for (Case test : cases) {
            int actual = remaining(5, test.done());
            if (actual != test.expected()) {
                System.err.println("Input " + test.done()
                        + " expected " + test.expected() + " got " + actual);
                System.exit(1);
            }
        }
        System.out.println(cases.length + " checks passed");
    }
}
```

**Do the comparisons depend on enabling Java assertions?**

Each `Case` stores a completed count and its expected answer. On the third trip through the loop, `test.done()` gives 5 and `test.expected()` gives 0. The ordinary `if` runs every time. A mismatch prints the two answers and calls `System.exit(1)`. Only a complete pass reaches the summary.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson27.java
java Lesson27
```

**Ubuntu Bash**

```bash
javac Lesson27.java
java Lesson27
```

![Java editor and PowerShell mock-up for `Lesson27.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
5 checks passed
```

Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 5. Try one change

Which result would change if the upper test rejected equality as well?

Find `done > plan` in the function. Temporarily change it to `done >= plan`. Keep the reference answers unchanged. Expect `Input 5 expected 0 got -1` on the error stream, then restore the original comparison and rerun.

**Check your answer.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero.

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

**If you get stuck.** After a deliberate change run javac again. Running the old class file can make a broken source edit appear to pass.

Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

**Further practice** · [Test and debug a boundary](../../../../../lessons/03-native-code/learning-java/17-test-and-debug-a-boundary.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../026/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../028/lesson.md)
