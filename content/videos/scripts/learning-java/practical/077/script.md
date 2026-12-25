<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/077/script.md

PURPOSE:
  Demonstrate the Java exercise “Read a postfix expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 077 · Read a postfix expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson77.java](Lesson77.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson77.java
java Lesson77
```

**Bash on Ubuntu**

```bash
javac Lesson77.java
java Lesson77
```

## 0:00–0:30 · Read the operators aloud

*At the Umicom office workstation, Islam points to @image1. Follow the five tokens from left to right.*

**Islam.** Sammy, I can see ten and two. Why is the division sign after both numbers?

**Sammy.** Write ten divided by two the way you usually would. Now move the division sign to the end. Read it aloud as “take ten, take two, divide”. We’ve just written the same calculation in postfix order. Let’s see where the four comes in.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `10 2 / 4 +`. Underline `10` once. Draw a box round each remaining item. Read up to the slash, pause, then read the last two boxes.*

![Ten occupies two columns but is the first token. The slash is the third token.](trace.svg)

**Islam.** So I can work out the first part before I even see the plus sign?

**Sammy.** Yes. Ten divided by two gives five. Hold on to that five. The next number is four, and the plus sign tells you to add it to five. You have nine. Let’s see what information the program has to read first.

## 1:19–2:33 · Split the text into tokens

**Islam.** Why do we check for a blank line before splitting it?

**Sammy.** Imagine typing just spaces. Once we strip them away we have an empty string. Splitting that string here would give us an empty item to number. The early return makes the rule clear. A blank line has no tokens to display.

*Switch @image1 to the editor. Zoom to the line below. Check for blank input first. `strip()` removes surrounding whitespace. The split pattern `\s+` means one or more whitespace characters. In a Java string the backslash must be written twice. The first array item is `tokens[0]`. Run the program and pause on the result.*

```java
String[] tokens = text.strip().split("\\s+");
```

![Editor and PowerShell mock-up for Lesson77.java showing the initial result.](screen.svg)

```text
1 10
2 2
3 /
4 4
5 +
```

**Sammy.** The left column counts the items. The right column shows exactly what the program read. Look at the first line. The computer has kept the one and the zero together. The last line tells us that the fifth item is a plus sign.

## 2:33–3:37 · Try the change

**Islam.** What if I leave three spaces between ten and two?

**Sammy.** Let’s take the last two items off the end and spread the first two numbers apart. Make your own list of the items you can see before we run it again.

*Pause for a prediction. Remove `4 +` from the end. In the remaining `10 2 /`, leave three spaces between `10` and `2`. Save, recompile and rerun the program.*

![The three spaces separate two numbers. They do not create empty tokens.](practice.svg)

**Sammy.** You still get ten, two and the slash, numbered one to three. The program uses spaces to find the ends of the items. It hasn’t done the division yet. When we build the calculator, this shorter expression will give five.

## Source for the recording

```java
public class Lesson77 {
    public static void main(String[] args) {
        String text = "10 2 / 4 +";
        if (text.isBlank()) return;
        String[] tokens = text.strip().split("\\s+");
        for (int i = 0; i < tokens.length; ++i) {
            System.out.println((i + 1) + " " + tokens[i]);
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../076/script.md) · [Recording guide](../index.md) · [Next script](../078/script.md)
