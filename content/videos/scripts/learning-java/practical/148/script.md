<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/148/script.md

PURPOSE:
  Present the Java demonstration. Look up a word without changing the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 148 · Look up a word without changing the index

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson148.java](Lesson148.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](WordIndex.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · A search should leave the index intact

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I tried searching for a word and now the index says it’s got one more entry. Is that meant to happen?

**Sammy.** Let’s check. I’ll print the number of keys before we search, then the number of matches, then the number of keys again. I’m going to choose a word we know isn’t on the page. What would you expect those three numbers to be?

## 0:34–1:23 · Check the size before and after a lookup

*Zoom in on @image1. Write the three input lines. The first reads `expected value`. Leave the second blank. Put `value` on the third. List the keys. You should find `expected` and `value`. The line numbers for `value` are 1 and 3. Look for `zero`, then count the stored keys again. Decide what the two size readings should tell you.*

![Only expected and value belong to the index. Looking for zero returns an empty set.](trace.svg)

**Sara.** What do we give the caller when the word isn’t in the table?

**Sammy.** I give it a set with no line numbers in it. The caller can count the results exactly the same way it would for a word we did find. I also want to check that asking the question hasn’t quietly created a new entry.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson148.java`.*

```java
var hits = index.lookup("zero");
```

**Sara.** Why does the Java method construct another tree set when there’s a match?

**Sammy.** I don’t want a caller to change the index by accident. I hand back a separate set containing the same line numbers. If we later remove a number from that working set, the original entry is still there for a second search.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson148.java and the expected result.](screen.svg)

```text
Before 2
Matches 0
After 2
```

**Sammy.** Two, zero, two. We started with two words in the index and we finished with two. The search didn’t find anything. Now keep the same three lines on the screen while I change just the word we ask for.

## 2:22–3:24 · Try the change

**Sara.** What happens to those three numbers if I search for value?

*On @image1 change the example. Replace `"zero"` with `"value"` in the lookup call. Count the matches, then count the keys. What happened to the blank line? Save, compile and run again.*



![Practice mock-up. A successful search can have two hits without changing the index.](practice.svg)

```plaintext
Before 2
Matches 2
After 2
```

**Sammy.** Now we have two matching lines. We also have two keys in the table, so all three numbers happen to be the same. Read the labels carefully. The number in the middle tells us something quite different from the other two.

**Sammy.** Finish with expected. I’d like you to tell me which one of those three numbers you expect to change this time.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../147/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../149/script.md)
