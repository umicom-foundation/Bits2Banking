<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/063/script.md

PURPOSE:
  Demonstrate the Java exercise “Measure the deepest level”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 063 · Measure the deepest level

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson63.java](Lesson63.java). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Keep the highest count you reach

*At the Umicom office workstation, Sara points to @image1. Current depth can fall while the peak stays at two.*

**Sara.** When I finish reading this expression the count is zero. How can I tell how deeply the parentheses were nested?

**Sammy.** Imagine pausing after the second opening parenthesis. Two groups are open at the same time. By the end they’ve both closed. If we want to remember that earlier moment we need a second number. We’ll call it the peak.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `((x)+(y))` and draw two rows underneath. Call them depth and peak. Start both at zero. Add one to depth for each opening. When depth exceeds peak, copy the new depth into peak. A closing parenthesis reduces depth alone.*

![The depth reaches two at the second character and again at the sixth.](trace.svg)

**Sara.** I can see three opening parentheses. Why isn’t the peak three?

**Sammy.** Follow the one around x. It closes before we reach the one around y. The outside pair stays open while each of the two inner groups takes its turn. At no point do all three have to wait together.

## 1:19–2:33 · Compare depth with the peak

**Sara.** Does the call to Math.max change the two variables for me?

**Sammy.** It returns the larger of the two numbers. The assignment saves that answer in `peak`. Look at the closing case. We reduce `depth` there and leave `peak` alone. The two numbers have different jobs even though they start with the same value.

*Switch @image1 to the editor. Zoom to the line below. The enhanced `for` loop visits each character of the array returned by `toCharArray()`. An opening increases depth before we ask `Math.max` which value to keep. Run the program and pause on the result.*

```java
peak = Math.max(peak, depth);
```

![Editor and PowerShell mock-up for Lesson63.java showing the initial result.](screen.svg)

```text
Peak 2
```

**Sammy.** Depth reaches two twice, at columns 2 and 6. Returning to the same height doesn’t set a new record. The final depth is zero, so the program can report a peak of two for the complete expression.

## 2:33–3:37 · Try the change

**Sara.** What if I take away the pair that goes around everything?

**Sammy.** Leave the pair around x and the pair around y. Follow the count to the plus sign. How many groups are still open at that point?

*Pause for a prediction. Remove the outer pair of parentheses from `((x)+(y))`. Leave `(x)+(y)` in the string. Save, recompile and rerun the program.*

![Two separate pairs never reach depth two.](practice.svg)

**Sammy.** None. The first closes before the second opens. We still have two pairs, but the most we need to remember at any one time is one. Now you can distinguish the number of groups from the depth of nesting.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../062/script.md) · [Recording guide](../index.md) · [Next script](../064/script.md)
