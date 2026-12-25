<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/135/lesson.md

PURPOSE:
  Guide learners through the Java example. Point to the sign that caused the error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 135 · Point to the sign that caused the error

[Video script](script.md) · [Lesson135.java](Lesson135.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we point to the slash in the line that was typed?**

An **index** locates a node in a list starting at 0. A **column** locates a character on the original line starting at 1. The [converter from lesson 101](../101/lesson.md) keeps the source column of each token as it puts the tokens into postfix order.

## 1. Match each node to its original column

1. Write `12/(3-3)` and number each character from 1. The first two digits form one number. The slash occupies column 3.
2. Under that, write `12 3 3 - /`. Write the matching columns `1 5 7 6 3` below the tokens.
3. The failing slash has node index 4. Look up entry 4 in the column list. Which number do you find?

![The slash is the last postfix token. Its original column is 3.](trace.svg)

**Why don’t we just add one to the node number and call that the column?**

Look at the number twelve. There are two characters and only one node. Then we moved the slash to the end when we changed the order. Adding one would give us five. Count across to column five and you’ll find a three. We need the column we saved earlier.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Infix.java](../101/Infix.java), [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java) and [Calculate.java](../133/Calculate.java) in that folder. Keep these files side by side. Create `Lesson135.java` in the practice folder. Type the example or open [Lesson135.java](Lesson135.java).

**Lesson135.java**

```java
public class Lesson135 {
    public static void main(String[] args) {
        var plan = Infix.convert("12/(3-3)");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var nodes = ExpressionTree.build(plan.postfix());
        var result = Calculate.at(nodes, nodes.size() - 1);
        if (result.ok()) System.out.println("Value " + result.value());
        else {
            int column = plan.columns().get(result.index());
            System.out.println("Column " + column);
            System.out.println(result.problem());
        }
    }
}
```

**Read this line again**

```java
int column = plan.columns().get(result.index());
```

**Why does the call to `get` receive `result.index()`?**

We want the column that belongs to this particular operator. The index method gives us its position in the node list. The converter kept the columns in exactly that order. Asking its list for the same position takes us back to the source.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Infix.java ExpressionTree.java Operation.java Calculate.java Lesson135.java
java Lesson135
```

**Ubuntu Bash**

```bash
javac Infix.java ExpressionTree.java Operation.java Calculate.java Lesson135.java
java Lesson135
```

![Editor and PowerShell mock-up showing Lesson135.java and the expected result.](screen.svg)

## 4. Read the result

```text
Column 3
division by zero
```

The result contains index 4. At index 4 the converter saved column 3. Put your finger under the third character of the original line. That is where the program attempted division.

## 5. Try a change

**If I put two spaces before the slash, will it still be node four?**

1. Change `"12/(3-3)"` to `"12  /(3-3)"`. Put exactly two ordinary spaces before the slash.
2. Count from 1 and include both spaces.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The column changes while the postfix position stays the same.](practice.svg)

**Expected output after the change**

```plaintext
Column 5
division by zero
```

The two spaces move the slash two places to the right. They don’t add any numbers or operators. The node stays in the same position in the list. Look at the first line of output to see which part of the report changed.

**One more check.** Try `"12/(3-2)"`. Expect `Value 12`. The success path never needs to look up an error column.

## If you get a different result

If your column is one place out, start counting at the first character and use ordinary spaces. The converter has already counted columns from 1.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../134/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../136/lesson.md)
