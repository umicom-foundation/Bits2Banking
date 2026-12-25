<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/121/lesson.md

PURPOSE:
  Teach the Java exercise “Find the root in the original expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 121 · Find the root in the original expression

[Video script](script.md) · [Lesson121.java](Lesson121.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Infix.java](../101/Infix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we point to the root in the expression we originally typed?**

The converter from lesson 101 saves one original column per postfix token. Our builder appends one node in that same token order. Those two lists therefore share indices. This is a property of these programs. Another tree implementation might store its nodes differently.

## 1. Use the node index to recover the source column

1. Write `1+2*3`. Number the five columns starting at 1. Convert it to `1 2 3 * +`.
2. Under those five tokens write their original columns `1 3 5 4 2`. Give the entries indices 0 through 4.
3. The final node has index 4. Look up index 4 in the column list. The result is 2, the position of the plus.

![The final node has index 4. Its token came from the plus in column 2 of the original input.](trace.svg)

**The root is at index four. Why does the report say column two?**

Think of the two rows on the screen. Index four means the last entry of the new list. The value stored in that entry is the original position of the plus. Put your finger at the beginning of the expression and count two characters. There it is.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson121` and `Lesson121.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Keep [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
3. Type the main example or save [Lesson121.java](Lesson121.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson121.java**

```java
public class Lesson121 {
    public static void main(String[] args) {
        var plan = Infix.convert("1+2*3");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var nodes = ExpressionTree.build(plan.postfix());
        int root = nodes.size() - 1;
        System.out.println("Root " + nodes.get(root).text());
        System.out.println("Column " + plan.columns().get(root));
    }
}
```

**Read this line again**

```java
System.out.println("Column " + plan.columns().get(root));
```

**Why does `plan.columns().get(root)` need two method calls?**

The first method reads the list of columns from the conversion record. The second method chooses one item in that list. We use the very same index that selected the root node. One lookup gives us the sign and the other gives its original position.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Infix.java Lesson121.java
java Lesson121
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Infix.java Lesson121.java
java Lesson121
```

![Editor and PowerShell mock-up showing Lesson121.java and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Column 2
```

The program prints the root sign and its original column. It hasn’t searched the text for a plus sign. It used the position saved when the converter moved that particular sign to the output. That matters when the same sign appears twice.

## 5. Try a change

**What happens to the root when I put the addition inside parentheses?**

1. Change the infix text to `(1+2)*3` without spaces.
2. Which operator is at the root and which column holds it?
3. Save, compile again and run the program.

![Adding parentheses makes the star in column 6 the root.](practice.svg)

**Expected output after the change**

```plaintext
Root *
Column 6
```

Write out the changed line and count every character, including both parentheses. The addition now belongs to the left subtree. Multiplication connects that whole group to three, so the star is the root. It sits in column six of the new line.

**One more check.** Use `8-3-2`. Both signs are identical. The second minus is the root because subtraction groups from the left. Expect column 4.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`, `Infix.java`. Compile the files together as shown.

[Previous lesson](../120/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../122/lesson.md)
