<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/122/script.md

PURPOSE:
  Demonstrate the Java exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 122 · Check invalid expressions with a test table

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson122.java](Lesson122.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson122.java
java Lesson122
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson122.java
java Lesson122
```

## 0:00–0:33 · Four ways a tree can fail to form

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, how do we check that the builder rejects the right input for the right reason?

**Sammy.** Here are four lines I expect the program to reject. I don’t want to look at a general message saying something went wrong. I want to know whether the program can tell the difference between an extra number and a missing one.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token. Check the two strings in each row. The first is the input and the second is the expected message.*

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**Adam.** How will the test know if the builder accepts an expression that should have failed?

**Sammy.** Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson122.java. Highlight the following line.*

```java
if (!actual.equals(test[1])) {
```

**Adam.** Why catch `IllegalArgumentException` instead of every possible Java exception?

**Sammy.** That’s the kind of input error this builder deliberately reports. A different failure could mean the program itself needs attention. Keeping the handler specific helps us avoid mistaking an unrelated programming error for the rejection we expected.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson122.java and the first result.](screen.svg)

```text
4 cases passed
```

**Sammy.** Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 2:32–3:40 · Try the change

**Adam.** If I repair the expression, why should the test fail?

**Sammy.** Let’s try it. How should a test react when the program accepts that line?

*On @image1, show the edit. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message. Save, compile again and run the program.*

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

```plaintext
Failed case 2
```

**Sammy.** Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

*Restore the original input and repeat the first run.*

## Source for the recording

**Lesson122.java**

```java
public class Lesson122 {
    public static void main(String[] args) {
        String[][] cases = {
            {"", "empty expression"},
            {"8 -", "need two operands"},
            {"8 3", "extra operands"},
            {"2x", "invalid token"}
        };
        int checked = 0;
        for (String[] test : cases) {
            String actual = "accepted";
            try {
                ExpressionTree.build(test[0]);
            } catch (IllegalArgumentException error) {
                actual = error.getMessage();
            }
            if (!actual.equals(test[1])) {
                System.err.println("Failed case " + (checked + 1));
                System.exit(1);
            }
            ++checked;
        }
        System.out.println(checked + " cases passed");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../121/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../123/script.md)
