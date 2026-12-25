<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/093/script.md

PURPOSE:
  Demonstrate the Java exercise “Why multiplication comes first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 093 · Why multiplication comes first

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson93.java](Lesson93.java). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Lesson93.java
java Lesson93
```

**Ubuntu Bash**

```bash
javac Lesson93.java
java Lesson93
```

## 0:00–0:33 · Two ways to group the same numbers

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how can the same three numbers give us 17 and 25?

**Sammy.** Let’s try it before we open the editor. I’ll write two plus three times five. You work it out, and I’ll put a pair of parentheses around just the first two numbers. Now let’s compare our answers. We haven’t changed a single digit.

![Two expression trees show multiplication first on the left and addition first on the right. The results are 17 and 25.](../../../learning-cpp/practical/093/grouping.svg)

*Show the diagram on @image1. Read each diagram from the bottom up. Start with the two numbers joined to the lower sign. Carry their result up to the top sign.*

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write `2 + 3 * 5` on paper. Underline `3 * 5` and replace it with 15. Add the remaining 2 to get 17. Now write `(2 + 3) * 5`. The parentheses group the addition. Five times five gives 25.*

![Multiplying first gives 17. Grouping the addition gives 25.](trace.svg)

**Islam.** I’ve typed the plus sign first. Why doesn’t the computer start there?

**Sammy.** Read the expression as two plus the product of three and five. The star binds the three and five together. Put parentheses around two plus three and say it again. This time you’re asking for five times the sum. You can hear the difference before you run either line.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson93.java. Highlight the following line.*

```java
int grouped = (2 + 3) * factor;
```

**Islam.** Why put the calculation on a separate line from `println`?

**Sammy.** We want to inspect two integer answers. Once Java has stored each one, joining it to a text label is straightforward. If you started a print expression with a string and then added two numbers, you could end up joining digits instead of adding them.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson93.java and the first result.](screen.svg)

```text
Plain 17
Grouped 25
```

**Sammy.** The first line gives seventeen and the second gives twenty-five. We used the same value of `factor` in both. Look back at the parentheses. They tell us which two numbers supply the first result.

## 2:32–3:24 · Try the change

**Islam.** Can I find a factor that makes the answers agree?

**Sammy.** Let’s try it. How far apart will the two answers be?

*On @image1, make one change. Change `factor` from 5 to 2. Save, compile again and run the program.*

![The two results are now 8 and 10.](practice.svg)

```plaintext
Plain 8
Grouped 10
```

**Sammy.** At two the answers are still different. In the first calculation only the three is multiplied by two. In the second, both terms are doubled. Try one next. Multiplying by one leaves both expressions with an answer of five.

## Source for the recording

**Lesson93.java**

```java
public class Lesson93 {
    public static void main(String[] args) {
        int factor = 5;
        int first = 2 + 3 * factor;
        int grouped = (2 + 3) * factor;
        System.out.println("Plain " + first);
        System.out.println("Grouped " + grouped);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../092/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../094/script.md)
