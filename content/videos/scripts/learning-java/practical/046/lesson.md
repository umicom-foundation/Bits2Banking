<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/046/lesson.md

PURPOSE:
  Teach the Java exercise “Keep a filename together”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 046 · Keep a filename together

[Video script](script.md) · [Lesson46.java](Lesson46.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I pass a filename that contains a space?**

Suppose you saved a copy of your report as `review copy.txt`. The space is part of the filename. Your shell, the program that reads the command you type, needs to know where the filename begins and ends.

## 1. Count what reaches the program

Write `changes` on one line and `review copy.txt` on the next. Put straight double quotes around the filename when you type the command. Leave changes outside those quotes.

![The quotation marks group review copy.txt into one argument. The mode is the other argument.](trace.svg)

## 2. Count the two strings in args

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson46.java` in your editor. Type the complete program or open [Lesson46.java](Lesson46.java).

```java
public class Lesson46 {
    public static void main(String[] args) {
        if (args.length != 2) {
            System.err.println("Need mode and file");
            System.exit(2);
        }
        System.out.println("Mode " + args[0]);
        System.out.println("File " + args[1]);
    }
}
```

**Find this line**

```java
if (args.length != 2) {
```

Read `args.length` as the number of strings passed to `main`. With quotes, `args[1]` holds the whole filename. Without them, the extra string triggers the error.

Watch what happens at the terminal. The quotes tell the shell which characters belong together. By the time the program prints the filename, we can see the space but the surrounding quotes have gone. That’s just what we wanted.

**Does the space in the filename create another array element?**

The quotes keep the whole filename together when the shell passes it on. Java receives two strings here. The mode is at index zero. We check the length before using index one, which holds the filename. An incorrect count takes us directly to the diagnostic.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson46.java
java Lesson46 changes "review copy.txt"
```

**Ubuntu Bash**

```bash
javac Lesson46.java
java Lesson46 changes "review copy.txt"
```

![Java editor and PowerShell mock-up with the expected result for Lesson46.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Mode changes
File review copy.txt
```

The mode is changes. The file argument is review copy.txt, all in one piece. The program only displays these two values. You can practise before you’ve created any file.

## 5. Try a change

**If I leave out the quotes, will the program still find the filename?**

Repeat the run command without the two double quotes. Keep the space. Count the arguments again before pressing Enter.

Run `java Lesson46 changes review copy.txt`.

**Check your answer.** Now we’ve supplied changes, review and copy.txt as three arguments. The program asks for a mode and file because its count is wrong. Put the quotes back and run once more. The two values reappear.

![Three arguments arrived where the program needs two.](practice.svg)

**If you get stuck.** Use the array field `args.length` without parentheses. Calling `length()` on one of its strings would tell you how many characters that string has.

When a filename looks right, check how many arguments actually arrived.

[Previous lesson](../045/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../047/lesson.md)
