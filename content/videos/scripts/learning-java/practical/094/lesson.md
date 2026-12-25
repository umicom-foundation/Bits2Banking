<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/094/lesson.md

PURPOSE:
  Teach the Java exercise “Read a number with several digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 094 · Read a number with several digits

[Video script](script.md) · [Lesson94.java](Lesson94.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does the program know that the first number is twelve?**

A **token** is one complete item in an expression. It can take several characters to write one number. This scanner recognises runs of decimal digits and treats each other character as one item. Use the compact input shown here.

## 1. Keep consecutive digits together

1. Write `12+3*5`. Number the six columns from 1.
2. Circle both digits of 12 together. The first character outside the circle is the plus sign.
3. Continue from the plus sign. Write down the first column of each remaining token.

![Columns 1 and 2 form one number. The plus sign starts in column 3.](trace.svg)

**If we read ahead to find the end of twelve, have we lost the plus sign?**

Watch the position just after the two. We can look at the plus sign and decide it isn’t a digit. We haven’t stepped past it. When the next pass starts, the plus sign is exactly where we left it. That’s how we avoid skipping a character.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson94` and `Lesson94.java`.

Create `Lesson94.java` in the practice folder. Type the example below or save [Lesson94.java](Lesson94.java) and open it in your editor.

**Lesson94.java**

```java
public class Lesson94 {
    public static void main(String[] args) {
        String text = "12+3*5";
        int i = 0;
        while (i < text.length()) {
            int start = i;
            if (text.charAt(i) >= '0' && text.charAt(i) <= '9') {
                do {
                    ++i;
                } while (i < text.length() && text.charAt(i) >= '0'
                        && text.charAt(i) <= '9');
            } else {
                ++i;
            }
            System.out.println((start + 1) + " " + text.substring(start, i));
        }
    }
}
```

**Read this line again**

```java
System.out.println((start + 1) + " " + text.substring(start, i));
```

**Does the second argument to `substring` include the plus sign?**

Java stops just before that position. When the first index is zero and the second is two, we get positions zero and one. Index two belongs to the plus sign. We’ll use that index again as the start of the following item.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson94.java
java Lesson94
```

**Ubuntu Bash**

```bash
javac Lesson94.java
java Lesson94
```

![Editor and PowerShell mock-up showing Lesson94.java and the first result.](screen.svg)

## 4. Read the result

```text
1 12
3 +
4 3
5 *
6 5
```

Read each line as a column followed by the item starting there. You see one and then three in the left column. Column two belongs to the same number as column one. That explains the apparent gap.

## 5. Try a change

**What happens to the sign after a number gets longer?**

1. Change `12+3*5` to `12+30*5` inside the quotes.
2. Which columns will change after the new zero?
3. Save, compile again and run the program.

![The star moves to column 6. The final digit moves to column 7.](practice.svg)

**Expected output after the change**

```plaintext
1 12
3 +
4 30
6 *
7 5
```

The three now belongs to thirty. The starting column of that number stays at four. The star has moved one place to the right, and so has the final five. Compare those two lines with the first run.

**One more check.** Try `007+5`. Keep the leading zeros. The output should show `007` starting at 1, then `+` at 4 and `5` at 5. This step preserves the typed text.

[Previous lesson](../093/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../095/lesson.md)
