<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/112/script.md

PURPOSE:
  Demonstrate the Java exercise “Count unfinished trees”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 112 · Count unfinished trees

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson112.java](Lesson112.java). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Lesson112.java
java Lesson112
```

**Ubuntu Bash**

```bash
javac Lesson112.java
java Lesson112
```

## 0:00–0:33 · How many separate roots are waiting?

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how many separate trees are waiting after `1 2 3 *`?

**Sammy.** Draw three separate numbers. Don’t connect them just yet. I’ll add a multiplication sign between two of them and a plus above the whole thing. Let’s stop halfway through and count how many separate drawings we’ve still got.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write the tokens `1 2 3 * +`. Start the count at 0. Add one for each number. At the star, check there are at least two trees. Take two away and put one combined tree back. The count falls from 3 to 2. The plus joins the remaining two trees. One complete tree should remain.*

![The count rises to three as the numbers arrive. Each operator brings the count down by one.](trace.svg)

**Islam.** Why does the count go down when we’ve just added a node?

**Sammy.** Draw a circle around the two and another around the three. Now put a star above them and draw one large circle around all three nodes. You’ve added a node, but the two separate trees have become one. We’re counting the large circles.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson112.java. Highlight the following line.*

```java
--count;
```

**Islam.** Why do the two comparisons use `equals`?

**Sammy.** Each word we read is a Java string. We want to know whether its contents match a plus or a star. The condition accepts either of those signs. In this small exercise we’ve agreed that every other item will be a number.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson112.java and the first result.](screen.svg)

```text
1 -> 1
2 -> 2
3 -> 3
* -> 2
+ -> 1
Ready
```

**Sammy.** The count climbs to three and then falls to two and one. `Ready` means these operations can form a single tree. The program hasn’t built that tree or checked the spelling of a number yet.

## 2:32–3:24 · Try the change

**Islam.** What happens if we stop after the multiplication?

**Sammy.** Let’s try it. How many separate trees are waiting after multiplication?

*On @image1, show the edit. Remove the final plus and its preceding space from `1 2 3 * +`. Save, compile again and run the program.*

![Two trees remain. One more operation would join them.](practice.svg)

```plaintext
1 -> 1
2 -> 2
3 -> 3
* -> 2
Need one tree
```

**Sammy.** We’ve still got the number one sitting by itself and a product containing two and three. Both are valid trees. What’s missing is an operation to join them. That’s why the final message asks for one tree.

## Source for the recording

**Lesson112.java**

```java
public class Lesson112 {
    public static void main(String[] args) {
        String text = "1 2 3 * +";
        int count = 0;
        for (String word : text.split(" ")) {
            if (word.equals("+") || word.equals("*")) {
                if (count < 2) {
                    System.out.println("Need two trees");
                    return;
                }
                --count;
            } else {
                ++count;
            }
            System.out.println(word + " -> " + count);
        }
        System.out.println(count == 1 ? "Ready" : "Need one tree");
    }
}
```

[Practise the example](lesson.md) · [Previous script](../111/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../113/script.md)
