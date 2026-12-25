<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/138/script.md

PURPOSE:
  Present the Java demonstration. Test values and errors together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 138 · Test values and errors together

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson138.java](Lesson138.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Operation.java Calculate.java Lesson138.java
java Lesson138
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Operation.java Calculate.java Lesson138.java
java Lesson138
```

## 0:00–0:34 · Test the checker with a wrong answer

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, do we really have to type all those expressions again every time we change the calculator?

**Sammy.** Let me show you something I find useful. I’ll put each expression in a row with the answer I expect beside it. The program can go through the rows for us. We’ll give it a couple of right answers and a couple of calculations we expect it to refuse.

## 0:34–1:23 · Check the result and its position

*Zoom in on @image1. Check the first two rows by hand. The subtraction gives zero. The signed division gives −2. In row three the slash fails at index 2. In row four the product is outside the range. Both rows have a message. Check the message and index in every case. Compare the numerical value only on success. Mark the first row where the actual and expected results differ.*

![Case 3 fails at the slash, node 2. Case 2 checks a quotient of minus two.](trace.svg)

**Sara.** There’s a zero in the third row as well. Are we saying that eight divided by zero equals zero?

**Sammy.** No. Cover the value column for a moment. Read the message and the position beside it. That’s what we expect from this row. The zero just fills the space we use for a numerical answer on successful rows. Look at the condition that decides when to compare it.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson138.java`.*

```java
|| (got.ok() && got.value() != test.value())) {
```

**Sara.** What does the Java record called Case buy us here?

**Sammy.** Look at one row of the table. There are two numbers in it with different jobs. Once we’re inside the loop we can ask for the expected value and the expected index by name. We don’t need to remember which number came first.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson138.java and the expected result.](screen.svg)

```text
4 cases passed
```

**Sammy.** We’ve reached the end of the table. Four cases passed. Before I rely on that message I like to give the checker an answer I know is wrong. Keep your eye on the row with the negative division.

## 2:33–3:40 · Try the change

**Sara.** How can we tell if the checks themselves are doing anything?

*On @image1 change the example. In the second test row only, change the expected `-2` to `-3`. Leave the input and the helper files alone. Predict the first failed case. Save, compile and run again.*

![Practice mock-up. Restore the expected quotient to minus two after this check.](practice.svg)

```plaintext
Failed case 2
```

**Sammy.** Let’s put a wrong answer into the second row on purpose. Keep the input and the calculator exactly as they are. If the program stops at case two, we know that changing the expected quotient made a difference. Put the correct answer back and repeat the check.

**Sammy.** Now restore the correct quotient and change just the position in the third case. There’s more to check than the answer.

## Files for the demonstration

**Lesson138.java**

```java
public class Lesson138 {
    record Case(String input, long value, String problem, int index) {}

    public static void main(String[] args) {
        Case[] cases = {
            new Case("8 8 -", 0, "", 2),
            new Case("0 7 - 3 /", -2, "", 4),
            new Case("8 0 / 2 +", 0, "division by zero", 2),
            new Case("100 100 *", 0, "out of range", 2)
        };
        int checked = 0;
        for (var test : cases) {
            var nodes = ExpressionTree.build(test.input());
            var got = Calculate.at(nodes, nodes.size() - 1);
            if (!got.problem().equals(test.problem()) || got.index() != test.index()
                || (got.ok() && got.value() != test.value())) {
                System.out.println("Failed case " + (checked + 1));
                System.exit(1);
            }
            ++checked;
        }
        System.out.println(checked + " cases passed");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../137/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../139/script.md)
