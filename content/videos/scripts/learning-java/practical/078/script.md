<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/078/script.md

PURPOSE:
  Demonstrate the Java exercise “Distinguish numbers from operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 078 · Distinguish numbers from operators

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson78.java](Lesson78.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson78.java
java Lesson78
```

**Bash on Ubuntu**

```bash
javac Lesson78.java
java Lesson78
```

## 0:00–0:30 · Decide what counts as a number

*At the Umicom office workstation, Adam points to @image1. Inspect the entire token before choosing a category.*

**Adam.** Sammy, if a word starts with a digit, can I treat it as a number?

**Sammy.** Look at the last item on the screen. Cover the x for a moment. You can read the two perfectly well. Now uncover it. If we used two in a calculation, what would happen to the letter you’ve just uncovered?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `12 + 2x`. For each item ask whether every character is a digit. If the answer is no, check whether the whole item is one of `+`, `-`, `*` or `/`.*

![The final x prevents the whole token 2x from representing a number.](trace.svg)

**Adam.** Couldn’t the x mean multiply?

**Sammy.** It could on paper. Here we use the asterisk for multiplication, and every operator gets a space on either side when it sits between tokens. If we silently took the two, we’d have no way of telling you the input was incomplete.

## 1:19–2:33 · Classify each item

**Adam.** Why test the length when the string already contains all four signs?

**Sammy.** The method looks for a sequence of characters. A plus immediately followed by a minus occurs in that string too. Asking for exactly one character first makes sure we accept only one operator at a time.

*Switch @image1 to the editor. Zoom to the line below. Read `||` as “or”. A character below `0` or above `9` fails the check. Then `op` tests the length and the sign. The final expression chooses the first matching label. Run the program and pause on the result.*

```java
if (ch < '0' || ch > '9') digits = false;
```

![Editor and PowerShell mock-up for Lesson78.java showing the initial result.](screen.svg)

```text
12 number
+ operator
2x invalid
```

**Sammy.** Twelve passes both digit checks. The plus sign fails the digit check and matches an operator. The last item fails both tests. Calling it invalid keeps us from accidentally calculating with a different expression from the one we typed.

## 2:33–3:37 · Try the change

**Adam.** Would you read a minus sign followed by three as one number?

**Sammy.** I would in ordinary arithmetic. Here we’ve chosen a smaller set of rules. Type a minus sign and a three with no gap. Now point to the rule you think might accept the pair.

*Pause for a prediction. Replace `12 + 2x` with `007 * -3` inside the quotes. Save, recompile and rerun the program.*

![Only a minus sign on its own represents subtraction here.](practice.svg)

**Sammy.** Seven written with two leading zeros still consists entirely of digits. The asterisk is an operator. The minus sign and three together fail both tests. We’ll get a negative result later by subtracting three from zero.

## Source for the recording

```java
public class Lesson78 {
    public static void main(String[] args) {
        String text = "12 + 2x";
        for (String token : text.split("\\s+")) {
            boolean digits = true;
            for (char ch : token.toCharArray()) {
                if (ch < '0' || ch > '9') digits = false;
            }
            boolean op = token.length() == 1 && "+-*/".contains(token);
            String kind = digits ? "number" : op ? "operator" : "invalid";
            System.out.println(token + " " + kind);
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../077/script.md) · [Recording guide](../index.md) · [Next script](../079/script.md)
