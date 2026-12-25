<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/099/lesson.md

PURPOSE:
  Teach the Java exercise “Spot two operators in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 099 · Spot two operators in a row

[Video script](script.md) · [Lesson99.java](Lesson99.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How early can we tell that `2+*3` is incomplete?**

The program keeps one yes-or-no value, called a **flag**, to remember what it needs next. This version expects alternating single digits and operators. Leave out spaces, parentheses and signs in front of numbers.

## 1. Read only as far as the first invalid sign

1. Start by asking for a digit. The first character, 2, satisfies that request.
2. Ask for an operator. The plus sign is valid, so the next character must be a digit.
3. Stop at the star in column 3. It cannot supply the number needed after `+`.

![After the plus the program needs a digit. The star in column three cannot supply it.](trace.svg)

**Couldn’t we just ignore one of the signs and carry on?**

Which one would you ignore? Two plus three gives five. Two times three gives six. Both are sensible calculations, and we don’t know which one the writer intended. We can tell the writer exactly where we got stuck and let them choose the correction.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson99` and `Lesson99.java`.

Create `Lesson99.java` in the practice folder. Type the example below or save [Lesson99.java](Lesson99.java) and open it in your editor.

**Lesson99.java**

```java
public class Lesson99 {
    public static void main(String[] args) {
        String text = "2+*3";
        boolean needDigit = true;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            boolean digit = ch >= '0' && ch <= '9';
            boolean op = "+-*/".indexOf(ch) >= 0;
            if (needDigit ? !digit : !op) {
                System.out.println("Column " + (i + 1)
                        + (needDigit ? " expected digit" : " expected sign"));
                return;
            }
            needDigit = !needDigit;
        }
        System.out.println(needDigit ? "Missing digit" : "Ready");
    }
}
```

**Read this line again**

```java
needDigit = !needDigit;
```

**How can we recognise the plus sign if `indexOf` gives us zero?**

The four signs form a short string. The plus sign is the very first character, so its index is zero. A missing character gives minus one. Including zero in the comparison lets us recognise all four signs.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson99.java
java Lesson99
```

**Ubuntu Bash**

```bash
javac Lesson99.java
java Lesson99
```

![Editor and PowerShell mock-up showing Lesson99.java and the first result.](screen.svg)

## 4. Read the result

```text
Column 3 expected digit
```

Column three is the first place the expression stops making sense under these rules. The three at the end might have been a perfectly good digit, but the program stops before it gets that far.

## 5. Try a change

**If the program finishes by asking for a sign, have we left something out?**

1. Remove the star from the quoted text to leave `2+3`.
2. What will the program expect immediately after 3?
3. Save, compile again and run the program.

![A digit can end this expression. The check succeeds.](practice.svg)

**Expected output after the change**

```plaintext
Ready
```

We’ve just read a digit, so the expression can end here. If there were another character, we’d expect a sign. If the last item had been a plus instead, we would still need a digit and couldn’t finish.

**One more check.** Try `2+`. There’s no offending third character to underline. The program reaches the end and prints `Missing digit`.

[Previous lesson](../098/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../100/lesson.md)
