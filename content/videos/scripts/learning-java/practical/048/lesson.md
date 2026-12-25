<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/048/lesson.md

PURPOSE:
  Teach the Java exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 048 · Ask for help and read the exit status

[Video script](script.md) · [Lesson48.java](Lesson48.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Did the program finish successfully?**

An exit status is the number a program gives back when it finishes. In these examples, zero means success. A status of two means the program couldn’t use the arguments it received.

## 1. Read the message and the number

Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.

![A request for help prints the two command forms and returns zero.](trace.svg)

## 2. Separate a normal return from an error

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson48.java` in your editor. Type the complete program or open [Lesson48.java](Lesson48.java).

```java
public class Lesson48 {
    public static void main(String[] args) {
        String help = "Use: all FILE or changes FILE";
        if (args.length == 1 && args[0].equals("--help")) {
            System.out.println(help);
            return;
        }
        if (args.length != 2) {
            System.err.println(help);
            System.exit(2);
        }
        String mode = args[0];
        if (!mode.equals("all") && !mode.equals("changes")) {
            System.err.println(help);
            System.exit(2);
        }
        System.out.println("Ready for " + args[1]);
    }
}
```

**Find this line**

```java
System.out.println(help);
```

Follow `println` to the next line. `return` ends this call to `main`. An invalid number of arguments goes to `System.err` and calls `System.exit(2)`.

A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**How does main tell the terminal something went wrong if its return type is void?**

A plain return ends this main method. In this small program that lets the run finish normally. When the command is incomplete, we send the instructions to the error stream and call System.exit with the status we chose for a usage problem.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson48.java
java Lesson48 --help
```

**Ubuntu Bash**

```bash
javac Lesson48.java
java Lesson48 --help
```

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this first run expect `0`.

![Java editor and PowerShell mock-up with the expected result for Lesson48.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Use: all FILE or changes FILE
```

The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 5. Try a change

**How can I get the very same line with a different number?**

Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

Run `java Lesson48 changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. Run `java Lesson48 changes review.txt`. Check the status again.

**Check your answer.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file.

![The same instruction appears, but this run returns status 2.](practice.svg)

**If you get stuck.** Run the Java class again after reading the first status. Leave out the file extension when you use the class name.

Keep that distinction in mind when we connect a real reader to this command.

[Previous lesson](../047/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../049/lesson.md)
