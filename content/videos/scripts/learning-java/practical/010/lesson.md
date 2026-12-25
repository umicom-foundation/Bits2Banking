<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/010/lesson.md

PURPOSE:
Teach Call a static method twice with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · Call a static method twice

[Video script](script.md) · [Example file](Lesson10.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I write the remaining-count calculation once and use it with different inputs?**

A method gives the calculation a name. We’ll put a static method in a small helper class. The main method can call it by naming that class and passing two integers.

## 1. Call the method

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find remaining in the helper class above the public class. Static allows a call through the class name. Int before the method name tells us what it returns.

## 2. Save `Lesson10.java`

Type this example in a plain text file, or save [the complete source](Lesson10.java) under the same name. The first pair of arguments supplies four for total and one for done. Return hands the difference back to the caller. The method itself does no printing.

```java
class Progress {
    static int remaining(int total, int done) {
        return total - done;
    }
}

public class Lesson10 {
    public static void main(String[] args) {
        System.out.println(Progress.remaining(4, 1));
        System.out.println(Progress.remaining(6, 6));
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson10.java
java Lesson10
```

**Ubuntu · Bash**

```bash
javac Lesson10.java
java Lesson10
```

![Java editor and terminal mock-up for Call a static method twice](screen.svg)

## 4. Return the difference

The next call supplies six twice. The local parameters receive these new values and the returned zero goes straight to println. Both examples use previously checked counts.

![Call the method — 4, 1. Return the difference — 3. Use new arguments — 6, 6 → 0](trace.svg)

**Expected terminal output**

```text
3
0
```

## 5. Use new arguments

What would change if I reversed the first two arguments?

**Check your result.** One minus four gives minus three. Both arguments have the same type, so the compiler accepts the call. Checking the argument order is our responsibility.

**If you get stuck.** Save both classes in Lesson10.java as shown. Only Lesson10 has a public class declaration.

**Related reading** · [Compare with D](../../../learning-d/practical/020/lesson.md)

[Previous lesson](../009/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../011/lesson.md)
