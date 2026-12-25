<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/021/lesson.md

PURPOSE:
Teach A whole-string match for decimal digits with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 021 · Check the spelling before parseInt

[Recording script](script.md) · [Source file](Lesson21.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**My program accepted four, but the saved field says 4x. Did it read the whole thing?**

Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 1. Check every character in a count

Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format.

![Read every character before accepting a value](trace.svg)

**A whole-string match for decimal digits**

String.matches checks the whole string against a pattern. The square brackets allow the characters zero through nine. The numbers inside braces specify a minimum of one and a maximum of three.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson21.java` in your editor.

```java
public class Lesson21 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    public static void main(String[] args) {
        String[] fields = {"004", "4x", "", "1000"};
        for (String field : fields) {
            int value = countOf(field);
            if (value < 0) System.out.println("invalid");
            else System.out.println(value);
        }
    }
}
```

**Would `Integer.parseInt` reject `1000` on its own?**

One thousand fits in a Java `int`. Our file allows at most three digits. In `[0-9]{1,3}` the square brackets select an ordinary digit and the braces specify how many may appear. `matches` checks the entire field, so `4x` fails too. Only a field that passes this check reaches `Integer.parseInt`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson21.java
java Lesson21
```

**Ubuntu Bash**

```bash
javac Lesson21.java
java Lesson21
```

![Java editor and PowerShell mock-up for `Lesson21.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
4
invalid
invalid
invalid
```

Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 5. Try one change

Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

**In your editor** · Use `String[] fields = {"000", "999", " 4"};` and leave the pattern alone.

**Check your answer.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived.

**If you get stuck.** Keep the comma within the braces of the repetition count. A literal space there would change the expression or cause a pattern error.

Decide which text is allowed before choosing how to convert it.

**Further practice** · [Read a file and explain errors](../../../../../lessons/03-native-code/learning-java/16-read-a-file-and-explain-errors.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../020/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../022/lesson.md)
