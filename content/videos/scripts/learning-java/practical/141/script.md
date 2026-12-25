<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/141/script.md

PURPOSE:
  Present the Java demonstration. Find the first matching characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 141 · Find the first matching characters

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson141.java](Lesson141.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Lesson141.java
java Lesson141
```

**Ubuntu Bash**

```bash
javac Lesson141.java
java Lesson141
```

## 0:00–0:34 · Find the first letter

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Hey Sammy, when I click Find in my editor, how does it know where to put the cursor?

**Sammy.** Let me take one line from the report we made last time. I’ll put it on the screen exactly as it appeared. Pick the word zero. Before I touch the keyboard, tell me where you’d put the cursor if I asked you to find that word.

## 0:34–1:23 · Count from the first character

*Zoom in on @image1. Copy `division by zero` onto a line. Put one mark under each character, including each space. Below the marks write the positions from 0 to 15. This is how the string is indexed. Point to the first letter of `zero`. Count again from 1, as you would when giving someone a column number. Which number goes with the same letter?*

![The z begins at index 12, which is column 13. The shorter search begins inside division.](trace.svg)

**Islam.** Sammy, I’ve counted thirteen. Why have you written twelve above the z?

**Sammy.** Put your finger on the first letter. I’ve written zero above it and one below it. Now move along one place at a time. Both numbers go up together. When you reach the z, the number above it is twelve. The column I’ll show you is thirteen.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson141.java`.*

```java
int pos = line.indexOf(term);
```

**Islam.** Why can Java return minus one from indexOf?

**Sammy.** A position in the text starts at zero. Every character we could point to has a position of zero or more. That leaves minus one available to mean the search failed. When we find a position I put the addition in parentheses before joining it to the label.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson141.java and the expected result.](screen.svg)

```text
Column 13
```

**Sammy.** There’s our thirteen. Try counting along from the other end of the line. Four letters in zero and sixteen characters altogether. That puts the first of those four at column thirteen. Now I want to try a word that looks as if it isn’t there.

## 2:22–3:24 · Try the change

**Islam.** What if I type the last six letters of division on their own?

*On @image1 change the example. Change only the search term from `"zero"` to `"vision"`. Underline the matching letters in `division`. Count from 1. Save, compile and run again.*



![Practice mock-up. A sequence of characters can match inside a larger word.](practice.svg)

```plaintext
Column 3
```

**Sammy.** There they are, starting at the third character. We’ve found the letters in exactly the order we asked for. If we were using the editor’s whole-word option, we’d expect a different result. That gives us a useful way to check the next few examples.

**Sammy.** Try the first word on the line before you finish. A search that starts right at the beginning is one of the easiest ones to get wrong.

## Files for the demonstration

**Lesson141.java**

```java
public class Lesson141 {
    public static void main(String[] args) {
        String line = "division by zero";
        String term = "zero";
        int pos = line.indexOf(term);
        if (pos == -1) System.out.println("No match");
        else System.out.println("Column " + (pos + 1));
    }
}
```

[Practise the example](lesson.md) · [Previous script](../140/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../142/script.md)
