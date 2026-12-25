<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/112/lesson.md

PURPOSE:
  Teach the Java exercise “Count unfinished trees”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 112 · Count unfinished trees

[Video script](script.md) · [Lesson112.java](Lesson112.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many separate trees are waiting after `1 2 3 *`?**

A number starts a new tree. A binary operator joins two existing trees under a new root. We can count how many trees are still separate before writing code to store them. Use only numbers, `+` and `*` with a single space between items for this exercise.

## 1. How many separate roots are waiting?

1. Write the tokens `1 2 3 * +`. Start the count at 0. Add one for each number.
2. At the star, check there are at least two trees. Take two away and put one combined tree back. The count falls from 3 to 2.
3. The plus joins the remaining two trees. One complete tree should remain.

![The count rises to three as the numbers arrive. Each operator brings the count down by one.](trace.svg)

**Why does the count go down when we’ve just added a node?**

Draw a circle around the two and another around the three. Now put a star above them and draw one large circle around all three nodes. You’ve added a node, but the two separate trees have become one. We’re counting the large circles.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson112` and `Lesson112.java`.

Create `Lesson112.java` in the practice folder. Type the example below or save [Lesson112.java](Lesson112.java) and open it in your editor.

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

**Read this line again**

```java
--count;
```

**Why do the two comparisons use `equals`?**

Each word we read is a Java string. We want to know whether its contents match a plus or a star. The condition accepts either of those signs. In this small exercise we’ve agreed that every other item will be a number.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing Lesson112.java and the first result.](screen.svg)

## 4. Read the result

```text
1 -> 1
2 -> 2
3 -> 3
* -> 2
+ -> 1
Ready
```

The count climbs to three and then falls to two and one. `Ready` means these operations can form a single tree. The program hasn’t built that tree or checked the spelling of a number yet.

## 5. Try a change

**What happens if we stop after the multiplication?**

1. Remove the final plus and its preceding space from `1 2 3 * +`.
2. How many separate trees are waiting after multiplication?
3. Save, compile again and run the program.

![Two trees remain. One more operation would join them.](practice.svg)

**Expected output after the change**

```plaintext
1 -> 1
2 -> 2
3 -> 3
* -> 2
Need one tree
```

We’ve still got the number one sitting by itself and a product containing two and three. Both are valid trees. What’s missing is an operation to join them. That’s why the final message asks for one tree.

**One more check.** Try `1 +`. There is only one tree when the plus arrives. Expect `Need two trees`. The program must stop before it tries to combine anything.

[Previous lesson](../111/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../113/lesson.md)
