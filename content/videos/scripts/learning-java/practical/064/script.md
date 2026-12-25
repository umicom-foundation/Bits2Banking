<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/064/script.md

PURPOSE:
  Demonstrate the Java exercise “Find what a counter misses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 064 · Find what a counter misses

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson64.java](Lesson64.java). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Compare two traces that end at zero

*At the Umicom office workstation, Islam points to @image1. The same numbers can describe two different orders.*

**Islam.** I checked the count after every character. It never went below zero. Why does the editor still object?

**Sammy.** Let’s put two expressions next to each other. They start with an opening parenthesis and an opening square bracket. In the first expression the parenthesis closes first. In the second the square bracket closes first. Watch what a single counter records.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `([)]` and `([])` on separate lines. Write the depth after each character. This time either kind of opening adds one and either kind of closing subtracts one. This program deliberately records the counts without judging the pairs.*

![At column 3 only the second example closes the square brackets first.](trace.svg)

**Islam.** At the third character the count drops to one in both examples. Which closing mark should we have read?

**Sammy.** The square bracket opened most recently. It must close before we finish the group around it. Put your finger on column three. Only the second expression closes the square bracket there.

## 1:19–2:33 · Print a trace

**Islam.** What happens to the letters if we put some between the brackets?

**Sammy.** The last `else` reaches `continue`. That skips the print statement for this pass, so there’s no row for a letter. Either kind of closing symbol goes through the same subtraction. You can still see the difference because we also print the character.

*Switch @image1 to the editor. Zoom to the line below. The loop prints the symbol, a space and a number. The space is a string, so the expression joins the two values as text. Run the program and pause on the result.*

```java
else if (ch == ')' || ch == ']') --depth;
```

![Editor and PowerShell mock-up for Lesson64.java showing the initial result.](screen.svg)

```text
( 1
[ 2
) 1
] 0
```

**Sammy.** The first column of output echoes each symbol. The second gives the depth after processing it. The numbers are 1, 2, 1, 0. There’s no warning because we asked for a trace, a record of the steps.

## 2:33–3:37 · Try the change

**Islam.** Would the numbers change if I corrected the expression?

**Sammy.** Keep the first two characters where they are and exchange the two closing marks. Before running it again, cover the symbols on the screen and look only at the figures.

*Pause for a prediction. Swap the last two characters of `([)]` to make `([])`. Save, recompile and rerun the program.*

![The numeric trace is identical. The closing order has changed.](practice.svg)

**Sammy.** You get the same four numbers. We’ve found two different inputs that a count alone can’t tell apart. To check mixed brackets we have to remember which kind of group opened most recently.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../063/script.md) · [Recording guide](../index.md) · [Next script](../065/script.md)
