<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/062/script.md

PURPOSE:
  Demonstrate the Java exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 062 · Catch an early closing parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson62.java](Lesson62.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson62.java
java Lesson62
```

**Bash on Ubuntu**

```bash
javac Lesson62.java
java Lesson62
```

## 0:00–0:30 · Check what is open at this moment

*At the Umicom office workstation, Adam points to @image1. Test for zero before subtracting.*

**Adam.** Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?

**Sammy.** Look at the order. Cover the second character with your hand. We’ve just read a closing parenthesis. Which earlier opening does it belong to? There isn’t one. Counting the two types at the end would hide the mistake we’ve already found.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.*

![The first character closes a group that has never opened.](trace.svg)

**Adam.** Couldn’t we go down to minus one and let the next character bring us back up?

**Sammy.** We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 1:19–2:33 · Guard the subtraction

**Adam.** Does return just take us out of the if statement?

**Sammy.** It ends this call to `main`. That’s why the program can’t print a second conclusion after reporting the unexpected character. In a case that reaches the end of the loop, the final expression chooses between Balanced and the number still open.

*Switch @image1 to the editor. Zoom to the line below. Use single quotes for the character literal `')'` and double quotes for the whole input string. Read `++depth` as “increase depth by one”. Run the program and pause on the result.*

```java
if (depth == 0) {
```

![Editor and PowerShell mock-up for Lesson62.java showing the initial result.](screen.svg)

```text
Unexpected ) at 1
```

**Sammy.** The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 2:33–3:37 · Try the change

**Adam.** So if I swap the two characters, what happens to the number in the box?

**Sammy.** Start again from zero. Look at the opening, increase the count and only then read the closing parenthesis. Say the numbers aloud as you move across.

*Pause for a prediction. Reverse the two characters in `")("` to make `"()"`. Save, recompile and rerun the program.*

![A closing parenthesis can now use the opening one.](practice.svg)

**Sammy.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

## Source for the recording

```java
public class Lesson62 {
    public static void main(String[] args) {
        String text = ")(";
        int depth = 0;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (ch == '(') ++depth;
            if (ch == ')') {
                if (depth == 0) {
                    System.out.println("Unexpected ) at " + (i + 1));
                    return;
                }
                --depth;
            }
        }
        System.out.println(depth == 0 ? "Balanced" : "Open " + depth);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../061/script.md) · [Recording guide](../index.md) · [Next script](../063/script.md)
