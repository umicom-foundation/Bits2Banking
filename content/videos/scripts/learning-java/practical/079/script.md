<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/079/script.md

PURPOSE:
  Demonstrate the Java exercise “Build a number from its digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 079 · Build a number from its digits

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson79.java](Lesson79.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson79.java
java Lesson79
```

**Bash on Ubuntu**

```bash
javac Lesson79.java
java Lesson79
```

## 0:00–0:30 · Follow the place value of each digit

*At the Umicom office workstation, Sara points to @image1. Multiply the running value by ten before adding the next digit.*

**Sara.** Sammy, if the next digit is zero, why does our answer change?

**Sammy.** Write a one, then put a zero immediately to its right. You’ve moved the one into the tens column. Adding zero to one would still give one. We need to account for that change of position before adding the new digit.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Start with a running value of zero. Read `104` from the left. Multiply the running value by ten, add the digit and write down the new value. Repeat for each digit.*

![Reading 1, then 0, then 4 gives 1, 10 and 104.](trace.svg)

**Sara.** When I reach four, do I multiply the one or the ten?

**Sammy.** Use the whole value you’ve built so far. You’ve already read one and zero, so you have ten. Multiply ten by ten and then add four. Follow the middle columns of the table to see where the hundred comes from.

## 1:19–2:33 · Convert a decimal string

**Sara.** Why do we put an arrow between the character and the value?

**Sammy.** The arrow is a string. Java joins it to the character and then to the running value. If we wrote just the character plus the integer, Java would perform arithmetic and we’d lose the two separate pieces we want to see.

*Switch @image1 to the editor. Zoom to the line below. Java uses arithmetic on the character codes in `ch - '0'`. The code for `'4'` is four places past `'0'`. After the digit check we can safely use that difference. Run the program and pause on the result.*

```java
value = value * 10 + (ch - '0');
```

![Editor and PowerShell mock-up for Lesson79.java showing the initial result.](screen.svg)

```text
1 -> 1
0 -> 10
4 -> 104
```

**Sammy.** Read each line from left to right. The character on the left has just arrived. The number on the right is the value of everything read so far. The middle line is the important one. It shows zero taking one to ten.

## 2:33–3:37 · Try the change

**Sara.** Will the program keep two zeros in front of a seven?

**Sammy.** Put the zeros in the text and watch both sides of the arrow. The left side shows what you typed. On the right we’ll see how much each step contributes to the value.

*Pause for a prediction. Change `"104"` to `"007"` and leave the quotation marks in place. Save, recompile and rerun the program.*

![The original spelling has three digits. Its value is seven.](practice.svg)

**Sammy.** The first two steps leave the value at zero. Seven then takes it to seven. We can still see the original three characters in the trace. If you need to preserve how the input looked, keep the original text as well.

## Source for the recording

```java
public class Lesson79 {
    public static void main(String[] args) {
        String token = "104";
        if (token.isEmpty() || token.length() > 4) {
            System.out.println("Use 1 to 4 digits");
            return;
        }
        int value = 0;
        for (char ch : token.toCharArray()) {
            if (ch < '0' || ch > '9') {
                System.out.println("Invalid digit");
                return;
            }
            value = value * 10 + (ch - '0');
            System.out.println(ch + " -> " + value);
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../078/script.md) · [Recording guide](../index.md) · [Next script](../080/script.md)
