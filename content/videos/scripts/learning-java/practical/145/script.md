<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/145/script.md

PURPOSE:
  Present the Java demonstration. Count words with a map.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 145 · Count words with a map

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson145.java](Lesson145.java) · [Terms.java](../143/Terms.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · A counter for each word

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Hey Sammy, what if I want to know which words keep turning up without typing each one into Find?

**Sammy.** Let’s give each word a place to keep its own count. I’m going to start with an empty table. You read the words to me, one at a time. Every time we hear one, we’ll either start a row or change a number.

## 0:34–1:23 · Update the count under the same key

*Zoom in on @image1. Read `expected value expected`. Write `expected` in the first column and 1 beside it. For `value` start a second row. Give it a count of 1 as well. When you see `expected` again, find its existing row. Change 1 to 2. How many rows are in the table now?*

![The three words create two keys. The second expected changes its count from one to two.](trace.svg)

**Sara.** Why don’t we just keep the words in a list and count them afterwards?

**Sammy.** We could do that. Suppose I ask for the count of each word. With this table, as soon as I read a word I know which count to update. When I reach the end I can read the answers straight off the page.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson145.java`.*

```java
int previous = counts.getOrDefault(word, 0);
```

**Sara.** Does getOrDefault put the zero into the Java map?

**Sammy.** No. It gives us zero to use if there isn’t already a count. Look at the next line. The call to put is the one that actually saves a number under the key. We save one more than the count we just read.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson145.java and the expected result.](screen.svg)

```text
expected 2
value 1
```

**Sammy.** Let’s check the answer without asking the program to do any more work. Two copies of expected and one copy of value. That accounts for all three words we had on the screen when we started.

## 2:22–3:24 · Try the change

**Sara.** If I add another word at the end, will you print it last?

*On @image1 change the example. Add ` end` inside the quotation marks after the last `expected`. Predict where `end` will appear in an alphabetical list. Save, compile and run again.*



![Practice mock-up. The last word added is the first one printed.](practice.svg)

```plaintext
end 1
expected 2
value 1
```

**Sammy.** I’ll add the word end after everything else. Now compare the order in which we read the words with the order in which we printed them. We’ve chosen to display the keys alphabetically. That puts end before expected.

**Sammy.** Try putting value in capitals at the end instead. Watch the number of rows as well as the count for that word.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../144/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../146/script.md)
