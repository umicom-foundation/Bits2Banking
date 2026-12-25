<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/135/script.md

PURPOSE:
  Present the Java demonstration. Point to the sign that caused the error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 135 · Point to the sign that caused the error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson135.java](Lesson135.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · One source column per token

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, the calculator tells me node four failed. Where’s node four on the line I typed?

**Sammy.** That’s a very good question. Let’s put your original line above the list of tokens. I’ll draw one line of numbers for the positions in the tree and another for the columns in your expression. Keep an eye on the slash.

## 0:34–1:23 · Match each node to its original column

*Zoom in on @image1. Write `12/(3-3)` and number each character from 1. The first two digits form one number. The slash occupies column 3. Under that, write `12 3 3 - /`. Write the matching columns `1 5 7 6 3` below the tokens. The failing slash has node index 4. Look up entry 4 in the column list. Which number do you find?*

![The slash is the last postfix token. Its original column is 3.](trace.svg)

**Sara.** Why don’t we just add one to the node number and call that the column?

**Sammy.** Look at the number twelve. There are two characters and only one node. Then we moved the slash to the end when we changed the order. Adding one would give us five. Count across to column five and you’ll find a three. We need the column we saved earlier.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson135.java`.*

```java
int column = plan.columns().get(result.index());
```

**Sara.** Why does the call to get receive result.index()?

**Sammy.** We want the column that belongs to this particular operator. The index method gives us its position in the node list. The converter kept the columns in exactly that order. Asking its list for the same position takes us back to the source.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson135.java and the expected result.](screen.svg)

```text
Column 3
division by zero
```

**Sammy.** There’s the three. Start at the first character and count across with me. One, two, slash. Now we can show the person who typed the line exactly where to look without asking them to draw a tree.

## 2:33–3:40 · Try the change

**Sara.** If I put two spaces before the slash, will it still be node four?

*On @image1 change the example. Change `"12/(3-3)"` to `"12  /(3-3)"`. Put exactly two ordinary spaces before the slash. Count from 1 and include both spaces. Save, compile and run again.*

![Practice mock-up. The column changes while the postfix position stays the same.](practice.svg)

```plaintext
Column 5
division by zero
```

**Sammy.** The two spaces move the slash two places to the right. They don’t add any numbers or operators. The node stays in the same position in the list. Look at the first line of output to see which part of the report changed.

**Sammy.** Try putting a space after the slash instead. Before you run it, tell me whether that could change the position of the slash itself.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../134/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../136/script.md)
