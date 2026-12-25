<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/072/script.md

PURPOSE:
  Demonstrate the Java exercise “Start each line with an empty stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 072 · Start each line with an empty stack

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson72.java](Lesson72.java) · [Brackets.java](../069/Brackets.java). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson72.java
java Lesson72
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson72.java
java Lesson72
```

## 0:00–0:31 · Give each line its own check

*At the Umicom office workstation, Sara points to @image1. Each row begins with a fresh stack.*

**Sara.** Line one opens a parenthesis and line two closes it. Why are we reporting two errors?

**Sammy.** That depends on what a line represents. In this exercise each line is a separate expression. Someone could take the second line out and check it on its own. It should give exactly the same result as it did in the file.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Write `(x` on line 1 and `)` on line 2. Leave line 3 empty. Write `a[i]` on line 4. Draw a new stack for every row. Check the end of each row before moving to the next one.*

![The closing parenthesis on line 2 cannot finish the expression on line 1. Line 3 has no brackets.](trace.svg)

**Sara.** Could we just join the first two lines and check the whole thing once?

**Sammy.** That would give us a perfectly matched pair, but it would answer a different question. We’d be allowing expressions to run across lines. Here we want to identify exactly which individual lines need attention.

## 1:22–2:44 · Keep the checks independent

**Sara.** Can List.of hold a blank line?

**Sammy.** Yes. An empty string is still a string. It occupies an element in the list and `get` returns it when the loop reaches that index. We pass it through the same method as the other lines. There’s no special numbering rule for blanks.

*Switch @image1 to the editor. Zoom to the line below. Follow `lines.get(i)` into `Brackets.check`. The third call receives the empty string. It still returns a result to the output statement. Run the program and pause on the result.*

```java
var result = Brackets.check(lines.get(i));
```

![Editor and PowerShell mock-up for Lesson72.java showing the initial result.](screen.svg)

```text
1 unclosed (
2 unexpected )
3 OK
4 OK
```

**Sammy.** The first line ends with an opening still waiting. The second begins with an empty stack and finds a closing parenthesis. The blank third line is counted. That keeps the final expression on line 4 where we expect it.

## 2:44–3:52 · Try the change

**Sara.** Can we correct both lines and still leave the blank one where it is?

**Sammy.** Complete the pair on the first line. On the second line put an opening parenthesis in front of the closing one. Leave the two remaining strings alone. How many output lines should we get?

*Pause for a prediction. Use `"(x)"` and `"()"` for the first two strings. Keep the third entry empty and the fourth unchanged. Save, recompile and rerun the program.*

![Each expression now closes its own groups.](practice.svg)

**Sammy.** Four. Each says OK. The third tells us there was no bracket fault on an empty line. That’s useful when we want our line numbers to agree with an editor, especially after a blank line.

## Source for the recording

```java
import java.util.List;

public class Lesson72 {
    public static void main(String[] args) {
        var lines = List.of("(x", ")", "", "a[i]");
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            System.out.println((i + 1) + " " + result.message());
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../071/script.md) · [Recording guide](../index.md) · [Next script](../073/script.md)
