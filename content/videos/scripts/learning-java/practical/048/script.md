<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/048/script.md

PURPOSE:
  Demonstrate the Java exercise “Ask for help and read the exit status”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 048 · Ask for help and read the exit status

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson48.java](Lesson48.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Read the message and the number

*At the office workstation, Islam points to @image1. Show the help line and leave a blank line below it for the exit status. Repeat with a missing filename.*

**Islam.** Sammy, I got the same message twice. One time I asked for help and the other time I forgot the filename. How can I tell which run failed?

**Sammy.** The words on screen help us use the program. There’s also a number the program hands back when it finishes. The terminal remembers it. Let’s look at both, starting with a command that deliberately asks for help.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Keep the terminal open. Make room under the command for the help line and a second command that reads the exit status. Read the status immediately after each run.*

![A request for help prints the two command forms and returns zero.](trace.svg)

**Sammy.** A help request is complete on its own. We display the instructions and stop successfully. For a normal request we need a mode and a filename. When either is missing we’ll print the same instructions, but this time we signal a usage error.

**Islam.** So the zero means there were no rows?

**Sammy.** Here it means the request succeeded. We just asked for help, so there was no report to count. A report with four rows can also give us a zero.

## 1:07–2:13 · Separate a normal return from an error

**Islam.** How does main tell the terminal something went wrong if its return type is void?

**Sammy.** A plain return ends this main method. In this small program that lets the run finish normally. When the command is incomplete, we send the instructions to the error stream and call System.exit with the status we chose for a usage problem.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
System.out.println(help);
```

![Java editor and PowerShell mock-up with the expected result for Lesson48.java](screen.svg)

```text
Use: all FILE or changes FILE
```

*Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Show the zero on screen.*

**Sammy.** The first run asks for help. It prints the two permitted forms and finishes with status zero. FILE stands for the filename you’ll supply. There’s no file to open during a help request.

## 2:13–3:09 · Try the change

**Islam.** How can I get the very same line with a different number?

**Sammy.** Supply changes on its own. Read the status again. Then add review.txt and repeat the check.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Run `java Lesson48 changes`.

Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Then supply both arguments. Run `java Lesson48 changes review.txt`. Check the status again.

![The same instruction appears, but this run returns status 2.](practice.svg)

**Sammy.** With no filename we get the help line and status two. With a filename we reach Ready for review.txt and get zero. That proves the command has the right shape. This particular example still hasn’t looked at the file. Keep that distinction in mind when we connect a real reader to this command.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../047/script.md) · [Recording guide](../index.md) · [Next script](../049/script.md)
