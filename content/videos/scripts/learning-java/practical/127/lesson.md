<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/127/lesson.md

PURPOSE:
  Guide learners through the Java example. Use the answer from a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 127 · Use the answer from a branch

[Video script](script.md) · [Lesson127.java](Lesson127.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do you add a number to a whole branch?**

Look at `1 + 2 * 3`. The right link from the plus leads to another operator. We need the answer from that branch before we can add 1. The program in this lesson follows this particular shape. Keep the plus at the top and the multiplication on the right.

## 1. Work from the star back to the plus

1. Draw the plus with 1 on its left. Put the star on its right and connect the star to 2 and 3.
2. Cover the plus. Look up both leaves below the star. Multiply those values and write the result beside the star.
3. Uncover the plus. Use the result you just wrote as its right input. Write down the sum.

![Multiply 2 by 3 and carry 6 up to the plus.](trace.svg)

**Why don’t you convert the text under the right link straight to a number?**

Let’s follow that link together. What do you see there? It’s a star. There’s no number to read from it. So I follow its two links, multiply the numbers I find and bring that answer back up to the plus.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java) in that folder. Create `Lesson127.java` in the practice folder. Type the example or open [Lesson127.java](Lesson127.java).

**Lesson127.java**

```java
public class Lesson127 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var root = nodes.get(nodes.size() - 1);
        var product = nodes.get(root.right());
        long a = Integer.parseInt(nodes.get(product.left()).text());
        long b = Integer.parseInt(nodes.get(product.right()).text());
        long branch = a * b;
        long first = Integer.parseInt(nodes.get(root.left()).text());
        System.out.println("Product " + branch);
        System.out.println("Sum " + (first + branch));
    }
}
```

**Read this line again**

```java
long branch = a * b;
```

**Does Java multiply the two numbers as integers or as `long` values?**

Check where we stored the two inputs. Although parseInt gave us integers, we assigned them to long variables. So the multiplication uses long arithmetic. You can follow the types from the two leaves all the way to the sum.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson127.java
java Lesson127
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson127.java
java Lesson127
```

![Editor and PowerShell mock-up showing Lesson127.java and the expected result.](screen.svg)

## 4. Read the result

```text
Product 6
Sum 7
```

Read the product line first. It shows the value returned by the right branch. On the second line the addition uses that value once. The original star is still in the tree.

## 5. Try a change

**What would happen to the sum if we changed just the last number to zero?**

1. Change `"1 2 3 * +"` to `"1 2 0 * +"`. Leave both signs in place.
2. Predict the product first and the sum second.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A zero product leaves the first term unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Product 0
Sum 1
```

The product becomes zero. Now read the top of the drawing as one plus zero. We still have the one on the left. Printing the two lines separately lets us see exactly where the answer changed.

**One more check.** Replace the first number with `10` in the original expression. Expect `Product 6` and `Sum 16`. The multiplication has the same two inputs.

## If you get a different result

If you see a conversion error, draw the right branch again. You should reach a number before asking for an integer. The example expects a plus with a product on its right.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../126/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../128/lesson.md)
