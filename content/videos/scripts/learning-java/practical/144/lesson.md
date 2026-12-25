<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/144/lesson.md

PURPOSE:
  Guide learners through the Java example. Count occurrences and matching lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 144 · Count occurrences and matching lines

[Video script](script.md) · [Lesson144.java](Lesson144.java) · [Terms.java](../143/Terms.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If a word occurs three times on one line, how many search results should we show?**

An **occurrence** is one appearance of a word. A search result in our report viewer will be one matching line. The program counts both for a single test line. It uses the word splitter you saved in lesson 143.

## 1. Count words first, then count lines

1. Write `value, VALUE, expected value`. Convert it into four lowercase words. Keep the original line together.
2. Start at zero. Add one every time a complete word matches `value`. Do nothing when you reach `expected`.
3. Only after the loop, look at the count. A positive number means the current line should appear once.

![Three occurrences of value share one line. The word expected occurs once.](trace.svg)

**Wouldn’t it be easier to print the line every time we find the word?**

Let’s imagine we do that here. I’d show you the same line three times. You’d probably go looking for three different places in the file. Instead, I count as I go and wait until I’ve finished the line before deciding whether to show it.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java) in that folder. Create `Lesson144.java` in the practice folder. Type the example or open [Lesson144.java](Lesson144.java).

**Lesson144.java**

```java
public class Lesson144 {
    public static void main(String[] args) {
        String line = "value, VALUE, expected value";
        String target = "value";
        int count = 0;
        for (String word : Terms.words(line)) {
            if (word.equals(target)) ++count;
        }
        System.out.println("Occurrences " + count);
        System.out.println("Matching lines " + (count > 0 ? 1 : 0));
    }
}
```

**Read this line again**

```java
if (word.equals(target)) ++count;
```

**Why is there an `equals` call in the Java loop?**

I want to know whether the strings contain the same characters. Two separate objects can both spell value. Using double equals for those objects would ask whether the references point to the same object. We need to compare the spelling.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java Lesson144.java
java Lesson144
```

**Ubuntu Bash**

```bash
javac Terms.java Lesson144.java
java Lesson144
```

![Editor and PowerShell mock-up showing Lesson144.java and the expected result.](screen.svg)

## 4. Read the result

```text
Occurrences 3
Matching lines 1
```

The first line of output counts all three occurrences. The second counts the one line that contains them. The capitalised spelling matched because the helper already converted it to lowercase.

## 5. Try a change

**If I leave out the last two letters of value, will I still find it?**

1. Change only `target` from `"value"` to `"val"`.
2. Compare the complete words. Is any one of them exactly three letters long?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A partial spelling does not match a whole word.](practice.svg)

**Expected output after the change**

```plaintext
Occurrences 0
Matching lines 0
```

Have a look at the words the scanner returned. There are three copies of value and one copy of expected. None of those four words is val. That’s the difference you can see when you go back to the first search we tried.

**One more check.** Use the target `"expected"` on the original line. Both counts should be 1. Keep the target lowercase until lesson 155.

## If you get a different result

If the program prints several summaries, move both print statements outside the word loop. If the count stays at zero, use the lowercase spelling for the target.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../143/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../145/lesson.md)
