<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/145/lesson.md

PURPOSE:
  Guide learners through the Java example. Count words with a map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 145 · Count words with a map

[Video script](script.md) · [Lesson145.java](Lesson145.java) · [Terms.java](../143/Terms.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we count every word without choosing a search term first?**

A **map** stores a value under a key. Here the key is a word and the value is the number of times we’ve read it. Python calls this structure a **dictionary**. You can trace it with a two-column table.

## 1. Update the count under the same key

1. Read `expected value expected`. Write `expected` in the first column and 1 beside it.
2. For `value` start a second row. Give it a count of 1 as well.
3. When you see `expected` again, find its existing row. Change 1 to 2. How many rows are in the table now?

![The three words create two keys. The second expected changes its count from one to two.](trace.svg)

**Why don’t we just keep the words in a list and count them afterwards?**

We could do that. Suppose I ask for the count of each word. With this table, as soon as I read a word I know which count to update. When I reach the end I can read the answers straight off the page.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java) in that folder. Create `Lesson145.java` in the practice folder. Type the example or open [Lesson145.java](Lesson145.java).

**Lesson145.java**

```java
import java.util.TreeMap;

public class Lesson145 {
    public static void main(String[] args) {
        var counts = new TreeMap<String, Integer>();
        for (String word : Terms.words("expected value expected")) {
            int previous = counts.getOrDefault(word, 0);
            counts.put(word, previous + 1);
        }
        counts.forEach((word, count) -> System.out.println(word + " " + count));
    }
}
```

**Read this line again**

```java
int previous = counts.getOrDefault(word, 0);
```

**Does `getOrDefault` put the zero into the Java map?**

No. It gives us zero to use if there isn’t already a count. Look at the next line. The call to put is the one that actually saves a number under the key. We save one more than the count we just read.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java Lesson145.java
java Lesson145
```

**Ubuntu Bash**

```bash
javac Terms.java Lesson145.java
java Lesson145
```

![Editor and PowerShell mock-up showing Lesson145.java and the expected result.](screen.svg)

## 4. Read the result

```text
expected 2
value 1
```

Two different words give two entries. Add the two counts. Their sum, 3, should equal the number of words the scanner found. This is a quick way to notice a skipped or double-counted word.

## 5. Try a change

**If I add another word at the end, will you print it last?**

1. Add ` end` inside the quotation marks after the last `expected`.
2. Predict where `end` will appear in an alphabetical list.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The last word added is the first one printed.](practice.svg)

**Expected output after the change**

```plaintext
end 1
expected 2
value 1
```

I’ll add the word end after everything else. Now compare the order in which we read the words with the order in which we printed them. We’ve chosen to display the keys alphabetically. That puts end before expected.

**One more check.** Append ` VALUE` instead. You should get `expected 2` and `value 2`. The extra occurrence changes one count without adding a key.

## If you get a different result

If each count is 1, look for a map created inside the loop. The same map has to last for the entire line.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../144/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../146/lesson.md)
