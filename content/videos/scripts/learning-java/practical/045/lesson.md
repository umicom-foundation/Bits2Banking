<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/045/lesson.md

PURPOSE:
  Teach the Java exercise “Pass words to a program”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 045 · Pass words to a program

[Video script](script.md) · [Lesson45.java](Lesson45.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I give a program different input each time I start it?**

In lesson 44 the report included `Write advanced`. This time, you’ll type those two words after the command that starts your program. Each value supplied this way is called a command-line argument.

## 1. Separate the program from its arguments

Find the run command in section 3. Cover the last two words. What remains is the part that launches the example. Uncover Write and advanced, one at a time.

![The command passes Write and advanced as two arguments, numbered 1 and 2.](trace.svg)

## 2. Read the array passed to main

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson45.java` in your editor. Type the complete program or open [Lesson45.java](Lesson45.java).

```java
public class Lesson45 {
    public static void main(String[] args) {
        for (int i = 0; i < args.length; ++i) {
            System.out.println((i + 1) + " " + args[i]);
        }
    }
}
```

**Find this line**

```java
for (int i = 0; i < args.length; ++i) {
```

The first word is at `args[0]`. When `i` is 0, the expression `(i + 1)` prints 1. The number you show the reader can start at one even though the array starts at zero.

We used Write advanced in the last comparison. Today we’re interested in how those words arrive. I’ve put a number beside each one so we can see exactly what the program received. Count only the words that we supplied to it.

**Why does the loop begin at zero when the first line on screen starts with one?**

Java gives main an array containing the arguments after the class name. The first string is at index zero. We add one only for the number we show the reader. We still fetch the word at its original index, so we keep the first one.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson45.java
java Lesson45 Write advanced
```

**Ubuntu Bash**

```bash
javac Lesson45.java
java Lesson45 Write advanced
```

![Java editor and PowerShell mock-up with the expected result for Lesson45.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
1 Write
2 advanced
```

The first line pairs one with Write. The second pairs two with advanced. We’re looking at two separate arguments. We haven’t asked the program to open a report or decide what those words mean yet.

## 5. Try a change

**What happens if I give it a third word?**

Keep the program as it is. Add the word Read after advanced on the run line. Press Enter and look for a third output line.

Run `java Lesson45 Write advanced Read`.

To finish, try the command on its own. Run `java Lesson45`.

**Check your answer.** The loop visits one more argument and prints 3 Read. Now try starting the program with no extra words. You’ll see the prompt come back straight away. There were no words for the loop to display.

![The same loop receives three words on this run.](practice.svg)

**If you get stuck.** Put the arguments after `java Lesson45`. The class name and the command that starts Java are outside the array.

Next we’ll keep two words together when they belong to a single filename.

[Previous lesson](../044/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../046/lesson.md)
