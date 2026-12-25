<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/148/lesson.md

PURPOSE:
  Guide learners through the Java example. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 148 · Look up a word without changing the index

[Video script](script.md) · [Lesson148.java](Lesson148.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](WordIndex.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should looking up a missing word change the index?**

Our new helper separates building from searching. It stores the physical line number for each word. If a key is absent, a lookup returns an empty set. If it is present, it returns a copy of the matches so later work can leave the original set alone.

## 1. Check the size before and after a lookup

1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third.
2. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3.
3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**What do we give the caller when the word isn’t in the table?**

I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java) and [WordIndex.java](WordIndex.java) in that folder. Keep these files side by side. Create `Lesson148.java` in the practice folder. Type the example or open [Lesson148.java](Lesson148.java).

**`WordIndex.java`**

The builder creates an entry on the first occurrence of a word. The lookup returns a separate set. Compare how the two functions handle a missing key.

```java
import java.util.List;
import java.util.TreeMap;
import java.util.TreeSet;

public class WordIndex {
    private final TreeMap<String, TreeSet<Integer>> index = new TreeMap<>();

    public WordIndex(List<String> lines) {
        int number = 0;
        for (String line : lines) {
            ++number;
            for (String word : Terms.words(line))
                index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
        }
    }

    // Keep the stored line numbers separate from the caller's working set.
    public TreeSet<Integer> lookup(String key) {
        var hits = index.get(key);
        if (hits == null) return new TreeSet<>();
        return new TreeSet<>(hits);
    }

    public int size() {
        return index.size();
    }
}
```

**Lesson148.java**

```java
import java.util.List;

public class Lesson148 {
    public static void main(String[] args) {
        var index = new WordIndex(List.of("expected value", "", "value"));
        System.out.println("Before " + index.size());
        var hits = index.lookup("zero");
        System.out.println("Matches " + hits.size());
        System.out.println("After " + index.size());
    }
}
```

**Read this line again**

```java
var hits = index.lookup("zero");
```

**Why does the Java method construct another tree set when there’s a match?**

I don’t want a caller to change the index by accident. I hand back a separate set containing the same line numbers. If we later remove a number from that working set, the original entry is still there for a second search.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Terms.java WordIndex.java Lesson148.java
java Lesson148
```

**Ubuntu Bash**

```bash
javac Terms.java WordIndex.java Lesson148.java
java Lesson148
```

![Editor and PowerShell mock-up showing Lesson148.java and the expected result.](screen.svg)

## 4. Read the result

```text
Before 2
Matches 0
After 2
```

Before and after the search, the index contains two keys. The middle number is zero because there are no matching lines. The blank line took a position even though it added no words.

## 5. Try a change

**What happens to those three numbers if I search for value?**

1. Replace `"zero"` with `"value"` in the lookup call.
2. Count the matches, then count the keys. What happened to the blank line?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

**Expected output after the change**

```plaintext
Before 2
Matches 2
After 2
```

Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**One more check.** Try `"expected"`. The numbers should be 2, 1 and 2. Check the order of these three values before you move on.

## If you get a different result

If the final size is 3, look for an insertion during the lookup. The missing word needs a separate empty result. The original index must keep its two keys.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../147/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../149/lesson.md)
