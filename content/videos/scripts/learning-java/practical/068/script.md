<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/068/script.md

PURPOSE:
  Demonstrate the Java exercise “Keep the column with the symbol”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 068 · Keep the column with the symbol

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson68.java](Lesson68.java). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Lesson68.java
java Lesson68
```

**Bash on Ubuntu**

```bash
javac Lesson68.java
java Lesson68
```

## 0:00–0:30 · Save the position when you see the opening

*At the Umicom office workstation, Adam points to @image1. An opening and its position move together.*

**Adam.** I know I’ve left a bracket open. Can you show me where I opened it?

**Sammy.** That’s a useful question when the line gets longer. We knew the position when we first read that opening. Let’s keep it. We’ll put the symbol and its column together and push the pair as one item.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `f(a[i` and number all five characters. Put the parenthesis and 2 together on one line. Above it, put the square bracket and 4 together. Each line represents one opening on the stack.*

![In f(a[i the square bracket in column 4 sits above the parenthesis in column 2.](trace.svg)

**Adam.** If the square bracket was the second thing we saved, why does it say four?

**Sammy.** Count the characters in the original expression. The f takes column one, the parenthesis takes two and the letter a takes three. The square bracket is in column four. Its position in our stack is a different number.

## 1:19–2:33 · Store two fields together

**Adam.** How do I remember which value goes into the record first?

**Sammy.** Read the declaration of `Opening`. The symbol comes first and the column second. Follow them into the constructor. When we print the result we use the named accessors, so we’re free to show the column before the symbol.

*Switch @image1 to the editor. Zoom to the line below. The nested record declares a `char` followed by an `int`. The generated accessors `symbol()` and `column()` give us the fields of the item returned by `pop()`. Run the program and pause on the result.*

```java
pending.push(new Opening(ch, i + 1));
```

![Editor and PowerShell mock-up for Lesson68.java showing the initial result.](screen.svg)

```text
4 [
2 (
```

**Sammy.** The first item removed contains the square bracket and its original column, 4. The next contains the parenthesis and 2. Both numbers survived even though we took the openings out in reverse order.

## 2:33–3:37 · Try the change

**Adam.** What if I add more letters before the first opening?

**Sammy.** Change the prefix to sum followed by an opening parenthesis, an opening brace and x. Count the letters before the parenthesis. Now draw each symbol alongside the column you want to see when it comes off.

*Pause for a prediction. Change `prefix` to `"sum({x"`. Count all six characters before you run it. Save, recompile and rerun the program.*

![Each symbol keeps the position where it was found.](practice.svg)

**Sammy.** The brace comes back with column 5 and the parenthesis with column 4. Storing the position at the time we read the opening saves us having to search backwards through the text.

## Source for the recording

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson68 {
    record Opening(char symbol, int column) {}

    public static void main(String[] args) {
        String prefix = "f(a[i";
        Deque<Opening> pending = new ArrayDeque<>();
        for (int i = 0; i < prefix.length(); ++i) {
            char ch = prefix.charAt(i);
            if (ch == '(' || ch == '[' || ch == '{') {
                pending.push(new Opening(ch, i + 1));
            }
        }
        while (!pending.isEmpty()) {
            Opening item = pending.pop();
            System.out.println(item.column() + " " + item.symbol());
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../067/script.md) · [Recording guide](../index.md) · [Next script](../069/script.md)
