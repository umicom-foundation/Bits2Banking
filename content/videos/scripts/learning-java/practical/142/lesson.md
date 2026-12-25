<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/142/lesson.md

PURPOSE:
  Guide learners through the Java example. Compare text without changing the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 142 · Compare text without changing the original

[Video script](script.md) · [Lesson142.java](Lesson142.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we find `Errors` and `ERRORS` with the same search?**

Keep the line you want to display. Make a second version for comparisons. We’ll call that version the **search key**. For these English report messages, turn the uppercase letters A through Z into their lowercase equivalents. Leave other characters alone.

## 1. Keep the original line beside its key

1. Write `Errors 2` twice. Keep the top line as it is.
2. Look at each character on the lower line. Change just the capital E. Check the space and digit at the end.
3. Compare the two lines. Which one would you want to see when you open the original report?

![An uppercase E becomes a lowercase e. The space and digit keep their positions.](trace.svg)

**If I change the capital letters, won’t the results look different from the file?**

They would if we printed the version we used for searching. So I keep both. Let me point to the first line. That’s the text I’ll show you. Underneath it is the version I’ll use when I compare it with what you type.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Create `Lesson142.java` in the practice folder. Type the example or open [Lesson142.java](Lesson142.java).

**Lesson142.java**

```java
public class Lesson142 {
    public static void main(String[] args) {
        String original = "Errors 2";
        var key = new StringBuilder();
        for (char ch : original.toCharArray()) {
            if (ch >= 'A' && ch <= 'Z') {
                ch = (char) (ch - 'A' + 'a');
            }
            key.append(ch);
        }
        System.out.println("Original " + original);
        System.out.println("Key " + key);
    }
}
```

**Read this line again**

```java
key.append(ch);
```

**What happens each time Java calls `append`?**

Look at the character in our hand. If it was a capital we’ve calculated the lowercase letter. Otherwise we still have the original character. Append puts that character at the end of the builder. We never have to change the original string.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Lesson142.java
java Lesson142
```

**Ubuntu Bash**

```bash
javac Lesson142.java
java Lesson142
```

![Editor and PowerShell mock-up showing Lesson142.java and the expected result.](screen.svg)

## 4. Read the result

```text
Original Errors 2
Key errors 2
```

The output starts with the original capital E. The second line uses a lowercase e. The digit is still present in both lines. This small conversion assumes ASCII letters. It does not handle every writing system.

## 5. Try a change

**If I type the entire word in capitals, how many lines of the output should change?**

1. Replace `"Errors 2"` with `"ERRORS 2"` in the original line.
2. Predict which line of output will stay the same.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The key stays the same even when the spelling on screen changes.](practice.svg)

**Expected output after the change**

```plaintext
Original ERRORS 2
Key errors 2
```

Only the first line changes. Watch the second line as I run it again. Each capital has been converted to the same lowercase letter we had before. We can now compare the two spellings without making a permanent change to either original.

**One more check.** Use `"Col 4"`. Expect `Original Col 4` followed by `Key col 4`. We’ll decide how to treat numbers when we split the line into words.

## If you get a different result

If both lines appear in lowercase, check which variable the first print statement uses. It should read the original string. Use ordinary English letters for this exercise.

[Previous lesson](../141/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../143/lesson.md)
