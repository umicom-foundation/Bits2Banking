<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/063/lesson.md

PURPOSE:
  Teach the Java exercise “Measure the deepest level”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 063 · Measure the deepest level

[Video script](script.md) · [Lesson63.java](Lesson63.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When I finish reading this expression the count is zero. How can I tell how deeply the parentheses were nested?**

A group inside another group is nested. Its depth is the number of groups currently open. The peak is the greatest depth reached so far.

## 1. Keep the highest count you reach

Write `((x)+(y))` and draw two rows underneath. Call them depth and peak. Start both at zero. Add one to depth for each opening. When depth exceeds peak, copy the new depth into peak. A closing parenthesis reduces depth alone.

![The depth reaches two at the second character and again at the sixth.](trace.svg)

**I can see three opening parentheses. Why isn’t the peak three?**

Follow the one around x. It closes before we reach the one around y. The outside pair stays open while each of the two inner groups takes its turn. At no point do all three have to wait together.

## 2. Compare depth with the peak

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson63.java` in your editor. Type the complete example below or save [Lesson63.java](Lesson63.java) in your practice folder.

```java
public class Lesson63 {
    public static void main(String[] args) {
        String text = "((x)+(y))";
        int depth = 0;
        int peak = 0;
        for (char ch : text.toCharArray()) {
            if (ch == '(') {
                ++depth;
                peak = Math.max(peak, depth);
            } else if (ch == ')') {
                if (depth == 0) {
                    System.out.println("Unbalanced");
                    return;
                }
                --depth;
            }
        }
        System.out.println(depth == 0 ? "Peak " + peak : "Unbalanced");
    }
}
```

**Read this line again**

```java
peak = Math.max(peak, depth);
```

The enhanced `for` loop visits each character of the array returned by `toCharArray()`. An opening increases depth before we ask `Math.max` which value to keep.

**Does the call to Math.max change the two variables for me?**

It returns the larger of the two numbers. The assignment saves that answer in `peak`. Look at the closing case. We reduce `depth` there and leave `peak` alone. The two numbers have different jobs even though they start with the same value.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson63.java
java Lesson63
```

**Bash on Ubuntu**

```bash
javac Lesson63.java
java Lesson63
```

![Editor and PowerShell mock-up for Lesson63.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Peak 2
```

Depth reaches two twice, at columns 2 and 6. Returning to the same height doesn’t set a new record. The final depth is zero, so the program can report a peak of two for the complete expression.

## 5. Try a change

**What if I take away the pair that goes around everything?**

1. Remove the outer pair of parentheses from `((x)+(y))`. Leave `(x)+(y)` in the string.
2. Pause at the plus sign. How many groups are still open there? Write down the highest depth separately.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Two separate pairs never reach depth two.](practice.svg)

**Expected output after the change**

```plaintext
Peak 1
```

**Check your answer.** No groups are open at the plus sign. The first pair closes before the second opens. We still have two pairs, but the most we need to remember at any one time is one. Now you can distinguish the number of groups from the depth of nesting.

**One more check.** Try `((x)` next. Expect `Unbalanced`. Returning the peak alone would hide the fact that the outer group never closed.

[Previous lesson](../062/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../064/lesson.md)
