<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/099/script.md

PURPOSE:
  Demonstrate the Java exercise “Spot two operators in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 099 · Spot two operators in a row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson99.java](Lesson99.java). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Lesson99.java
java Lesson99
```

**Ubuntu Bash**

```bash
javac Lesson99.java
java Lesson99
```

## 0:00–0:33 · Read only as far as the first invalid sign

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how early can we tell that `2+*3` is incomplete?

**Sammy.** I’ll move the cursor across this line one place at a time. After every character, tell me what could come next. You don’t need to work out the answer. I just want to know the first point where you can say something is wrong.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Start by asking for a digit. The first character, 2, satisfies that request. Ask for an operator. The plus sign is valid, so the next character must be a digit. Stop at the star in column 3. It cannot supply the number needed after `+`.*

![After the plus the program needs a digit. The star in column three cannot supply it.](trace.svg)

**Islam.** Couldn’t we just ignore one of the signs and carry on?

**Sammy.** Which one would you ignore? Two plus three gives five. Two times three gives six. Both are sensible calculations, and we don’t know which one the writer intended. We can tell the writer exactly where we got stuck and let them choose the correction.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson99.java. Highlight the following line.*

```java
needDigit = !needDigit;
```

**Islam.** How can we recognise the plus sign if `indexOf` gives us zero?

**Sammy.** The four signs form a short string. The plus sign is the very first character, so its index is zero. A missing character gives minus one. Including zero in the comparison lets us recognise all four signs.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson99.java and the first result.](screen.svg)

```text
Column 3 expected digit
```

**Sammy.** Column three is the first place the expression stops making sense under these rules. The three at the end might have been a perfectly good digit, but the program stops before it gets that far.

## 2:32–3:24 · Try the change

**Islam.** If the program finishes by asking for a sign, have we left something out?

**Sammy.** Let’s try it. What will the program expect immediately after 3?

*On @image1, make one change. Remove the star from the quoted text to leave `2+3`. Save, compile again and run the program.*

![A digit can end this expression. The check succeeds.](practice.svg)

```plaintext
Ready
```

**Sammy.** We’ve just read a digit, so the expression can end here. If there were another character, we’d expect a sign. If the last item had been a plus instead, we would still need a digit and couldn’t finish.

## Source for the recording

**Lesson99.java**

```java
public class Lesson99 {
    public static void main(String[] args) {
        String text = "2+*3";
        boolean needDigit = true;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            boolean digit = ch >= '0' && ch <= '9';
            boolean op = "+-*/".indexOf(ch) >= 0;
            if (needDigit ? !digit : !op) {
                System.out.println("Column " + (i + 1)
                        + (needDigit ? " expected digit" : " expected sign"));
                return;
            }
            needDigit = !needDigit;
        }
        System.out.println(needDigit ? "Missing digit" : "Ready");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../098/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../100/script.md)
