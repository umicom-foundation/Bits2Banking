<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/104/script.md

PURPOSE:
  Demonstrate the Java exercise “Change the order of division”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 104 · Change the order of division

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson104.java](Lesson104.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson104.java
java Lesson104
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson104.java
java Lesson104
```

## 0:00–0:33 · Which division should run first?

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, does `8/4/2` mean eight divided by two?

**Sammy.** Take a look at the two slashes. If you’re thinking eight divided by two, show me where that two came from. Did you divide four by two first? Let’s write both possibilities down so we can check what the program actually does.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Calculate `8/4` first. Divide that answer by 2. For `8/(4/2)`, calculate `4/2` first. Use the result as the divisor of 8. Locate the first slash in each postfix line. Name the two values it receives.*

![The first expression starts with eight divided by four. The second begins with four divided by two.](trace.svg)

**Sara.** I can see the same numbers and two slashes in both lines. What should I look for?

**Sammy.** Cover everything after the first slash in each postfix line. The first line gives you eight and four to divide. On the next line you can see three numbers before the slash. Take the last two, four and two. The eight waits for the second division.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson104.java. Highlight the following line.*

```java
System.out.println(plan.postfix() + " = " + answer.value());
```

**Sara.** How do we know the two calls are independent?

**Sammy.** Each call to `show` receives one string. Inside that method we create a new plan and a new answer. Neither one is stored in a field of the lesson class. The next call receives its own input and starts the calculation again.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson104.java and the first result.](screen.svg)

```text
8 4 / 2 / = 1
8 4 2 / / = 4
```

**Sammy.** The first line gives one and the second gives four. All the divisions in this example come out exactly. We can explain the whole difference just by reading where the first division takes place.

## 2:32–3:40 · Try the change

**Sara.** Can I put parentheses in and still get exactly the original calculation?

**Sammy.** Let’s try it. Will just the answers agree or will the postfix lines match too?

*On @image1, make one change. Keep `plain` unchanged. Set the text in `grouped` to `(8/4)/2`. Save, compile again and run the program.*

![Explicit left grouping produces the same two divisions as the original.](practice.svg)

```plaintext
8 4 / 2 / = 1
8 4 / 2 / = 1
```

**Sammy.** Yes. Put them around eight divided by four. You’ve made the usual left grouping explicit. Compare the two output lines character by character. The conversion and the answer should now agree because both ask for the same two operations in the same order.

## Source for the recording

**Lesson104.java**

```java
public class Lesson104 {
    static void show(String text) {
        var plan = Infix.convert(text);
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println(plan.postfix() + " = " + answer.value());
        } else {
            System.out.println(answer.problem());
        }
    }

    public static void main(String[] args) {
        String plain = "8/4/2";
        String grouped = "8/(4/2)";
        show(plain);
        show(grouped);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../103/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../105/script.md)
