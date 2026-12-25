<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/027/script.md

PURPOSE:
Present Storing each case in a record with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 027 · Write a repeatable boundary check

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson27.java](Lesson27.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Which test checks the boundary?

*Sammy puts the expected answers beside the function and points at equality. Use @image1 for the screen.*

**Adam.** Can the program tell me which input stopped working after I changed the comparison?

**Sammy.** We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Circle the line for five. Keep all five expected answers visible for the first run.*

![Test the boundary and the values on either side](trace.svg)

**Sammy.** Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently. The record gives us two accessors, done and expected. Every case supplies one input and its own reference answer. Call the same remaining method for each case.

## 1:04–2:10 · Turn the boundary cases into checks

**Adam.** Will the checks still run if Java assertions are turned off?

**Sammy.** We use an ordinary if statement, so these comparisons always run. The first mismatch prints a diagnostic before calling System.exit with one. Only a complete pass reaches the summary.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
if (plan < 0 || done < 0 || done > plan) {
```

![Java editor and PowerShell mock-up for `Lesson27.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
5 checks passed
```

**Sammy.** Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 2:10–3:10 · Change one input

**Adam.** If I accidentally refuse a completed count of five, which case will catch that?

**Sammy.** On the line that compares done with plan, change greater than to greater than or equal. Keep the expected answers unchanged.

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

*Switch @image1 to the failed check. Point out the nonzero status before restoring the original comparison.*

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../028/script.md)
