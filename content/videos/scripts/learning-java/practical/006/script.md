<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/006/script.md

PURPOSE:
Record Check keyboard input before subtraction with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 006 · Check keyboard input before subtraction

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson06.java](Lesson06.java). Use the build or run instructions for the presenting computer. Have `4` ready to type.

**PowerShell**

```powershell
javac Lesson06.java
java Lesson06
```

**Ubuntu Bash**

```bash
javac Lesson06.java
java Lesson06
```

## 0:00–0:26 · Inspect a token

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** What happens if the first thing I type is a word instead of an integer?

**Sammy.** A Scanner can look at the next item before trying to read it as a number. Once we know it is an integer, a second check decides whether it is a possible completed count.

## 0:26–1:02 · Read the example

*The screen shows a detail. Show the full file in the editor first. Zoom to Lesson06.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Check keyboard input before subtraction](screen.svg)

```java
import java.util.Scanner;

public class Lesson06 {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        System.out.print("Completed? ");
        if (!input.hasNextInt()) {
            System.out.println("Enter an integer");
        } else {
            int done = input.nextInt();
            if (done < 0 || done > 5) {
                System.out.println("Invalid count");
            } else {
                System.out.println("Remaining: " + (5 - done));
            }
        }
    }
}
```

**Sammy.** System.in supplies standard input. This scanner reads one item at a time, using whitespace as a separator. Print keeps the cursor beside the prompt.

**Adam.** Looking at the next item and taking it are two separate steps.

**Sammy.** The exclamation mark reverses the answer from hasNextInt. When the next item is acceptable, nextInt reads it. Now test for a negative value or a value above five.

## 1:02–1:43 · Check the range

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Inspect a token — 4. Check the range — 0 through 5. Display the remainder — 1](trace.svg)

*Pointer order* · `4 → 0 through 5 → 1`

**Sammy.** The inner else runs for four. Parentheses make Java subtract first and then join the result to the label. Later input items are outside this single-count exercise.

*Return to the terminal. Type `4` and press Enter. Hold the output in frame while Adam reads it.*

```text
Completed? 4
Remaining: 1
```

## 1:43–2:38 · Display the remainder

**Adam.** Can I check the two error messages separately?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Run once with four written as a word and once with 6. The word fails the integer check. Six is an integer, but exceeds the plan. Try zero to verify the lower boundary.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../007/script.md)
