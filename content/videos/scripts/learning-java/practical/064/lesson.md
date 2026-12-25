<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/064/lesson.md

PURPOSE:
  Teach the Java exercise “Find what a counter misses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 064 · Find what a counter misses

[Video script](script.md) · [Lesson64.java](Lesson64.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**I checked the count after every character. It never went below zero. Why does the editor still object?**

A trace shows the intermediate values of a calculation. We’ll use one to find a limitation in our current method before choosing a different data structure.

## 1. Compare two traces that end at zero

Copy `([)]` and `([])` on separate lines. Write the depth after each character. This time either kind of opening adds one and either kind of closing subtracts one. This program deliberately records the counts without judging the pairs.

![At column 3 only the second example closes the square brackets first.](trace.svg)

**At the third character the count drops to one in both examples. Which closing mark should we have read?**

The square bracket opened most recently. It must close before we finish the group around it. Put your finger on column three. Only the second expression closes the square bracket there.

## 2. Print a trace

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson64.java` in your editor. Type the complete example below or save [Lesson64.java](Lesson64.java) in your practice folder.

```java
public class Lesson64 {
    public static void main(String[] args) {
        String text = "([)]";
        int depth = 0;
        for (char ch : text.toCharArray()) {
            if (ch == '(' || ch == '[') ++depth;
            else if (ch == ')' || ch == ']') --depth;
            else continue;
            System.out.println(ch + " " + depth);
        }
    }
}
```

**Read this line again**

```java
else if (ch == ')' || ch == ']') --depth;
```

The loop prints the symbol, a space and a number. The space is a string, so the expression joins the two values as text.

**What happens to the letters if we put some between the brackets?**

The last `else` reaches `continue`. That skips the print statement for this pass, so there’s no row for a letter. Either kind of closing symbol goes through the same subtraction. You can still see the difference because we also print the character.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson64.java
java Lesson64
```

**Bash on Ubuntu**

```bash
javac Lesson64.java
java Lesson64
```

![Editor and PowerShell mock-up for Lesson64.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
( 1
[ 2
) 1
] 0
```

The first column of output echoes each symbol. The second gives the depth after processing it. The numbers are 1, 2, 1, 0. There’s no warning because we asked for a trace, a record of the steps.

## 5. Try a change

**Would the numbers change if I corrected the expression?**

1. Swap the last two characters of `([)]` to make `([])`.
2. Compare the second column with the first run. Can you find a numerical difference between the traces?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The numeric trace is identical. The closing order has changed.](practice.svg)

**Expected output after the change**

```plaintext
( 1
[ 2
] 1
) 0
```

**Check your answer.** You get the same four numbers. We’ve found two different inputs that a count alone can’t tell apart. To check mixed brackets we have to remember which kind of group opened most recently.

**One more check.** Compare column 3 on both runs. The crossed version reads `)`, the nested version reads `]`. A final count of zero is insufficient evidence that mixed brackets match.

[Previous lesson](../063/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../065/lesson.md)
