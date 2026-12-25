<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/047/lesson.md

PURPOSE:
  Teach the Java exercise “Check the requested view”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 047 · Check the requested view

[Video script](script.md) · [Lesson47.java](Lesson47.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a typing mistake decide which rows I see?**

A mode tells the program which rows to display. We’ll use `all` to see every row and `changes` to leave out unchanged rows. A misspelt request should be easy to spot before a file is opened.

## 1. List the words you accept

Write the two accepted words in lowercase. Underneath them write change. For each word ask two questions. Does it match all? Does it match changes?

![The word change fails both comparisons and leads to Unknown mode.](trace.svg)

## 2. Check the spelling with equals

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson47.java` in your editor. Type the complete program or open [Lesson47.java](Lesson47.java).

```java
public class Lesson47 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Choose all or changes");
            System.exit(2);
        }
        String mode = args[0];
        if (!mode.equals("all") && !mode.equals("changes")) {
            System.err.println("Unknown mode");
            System.exit(2);
        }
        System.out.println("Selected " + mode);
    }
}
```

**Find this line**

```java
if (!mode.equals("all") && !mode.equals("changes")) {
```

`equals` checks the text. The `!` reverses its answer. For `changes` the two tests give true and false, so the `&&` prevents entry to the error block.

We’ll check the argument count first. If we have exactly one word, compare it with both choices. The only time we should report an unknown mode is when it matches neither of them. Try tracing that decision with all first.

**Wouldn’t two equals signs compare the words for me?**

For strings, two equals signs check whether two references point to the same object. We want to compare the letters. Each call to equals gives us that answer. A leading exclamation mark reverses it, so we reject the word only if both comparisons fail.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson47.java
java Lesson47 changes
```

**Ubuntu Bash**

```bash
javac Lesson47.java
java Lesson47 changes
```

![Java editor and PowerShell mock-up with the expected result for Lesson47.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Selected changes
```

The original run selects changes. It has passed the spelling check. A successful choice tells us which view was requested. We haven’t filtered the report yet.

## 5. Try a change

**Which test catches the missing s?**

Run it with change, then with all and finally with no mode. Keep the source file untouched and compare the three messages.

1. Run `java Lesson47 change`. Look for `Unknown mode`.
2. Run `java Lesson47 all`. Expect `Selected all`.
3. Run `java Lesson47`. With no argument, the program prints `Choose all or changes`.

**Check your answer.** The word `change` fails the spelling check. The program accepts `all`. Without a mode, it stops earlier because there’s no word to inspect. The two error messages help us decide whether to supply a missing argument or correct an existing one.

![One missing letter changes the command.](practice.svg)

**If you get stuck.** Keep the two conditions joined with `&&`. Joining them with `||` would reject even the two words we allow.

Try reading an error from the end of a command back to the point where the program made that decision.

[Previous lesson](../046/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../048/lesson.md)
