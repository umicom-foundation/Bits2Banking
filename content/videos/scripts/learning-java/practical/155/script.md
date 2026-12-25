<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/155/script.md

PURPOSE:
  Present the Java demonstration. Check the words in a search request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 155 · Check the words in a search request

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson155.java](Lesson155.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](../148/WordIndex.java) · [MatchLines.java](../152/MatchLines.java) · [Query.java](Query.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Terms.java WordIndex.java MatchLines.java Query.java Lesson155.java
java Lesson155
```

**Ubuntu Bash**

```bash
javac Terms.java WordIndex.java MatchLines.java Query.java Lesson155.java
java Lesson155
```

## 0:00–0:34 · Keep every letter in a search request

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Adam.** Sammy, I typed col with a three on the end. Why am I seeing messages about every column?

**Sammy.** Show me exactly what you typed. I think I can see what’s happening. We used the same function to read your search term that we used to split a message into words. Let’s put what you typed next to what came out of that function.

## 0:34–1:23 · Check the entire search term

*Zoom in on @image1. Pass `COL` through the scanner. It returns `col`. Check that the one word has all three original characters, allowing for case. Repeat with `Zero`. Look up the two lowercase keys. Find the one line that contains both. Try `col3` on paper. The scanner returns one word again. Compare its length with the length of the original term.*

![COL and Zero pass validation. The token col from col3 is shorter than the original input.](trace.svg)

**Adam.** If the scanner gives us one word both times, how can we tell that something was left out?

**Sammy.** Let me line up the characters. C, o, l gives us three letters. With the three on the end we’ve typed four characters, but the scanner still gives us only three. If I went ahead with that search I’d be answering a different question.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson155.java`.*

```java
var hits = Query.query(index, "all", "COL", "Zero");
```

**Adam.** Why compare the lengths in Java instead of comparing the original strings?

**Sammy.** We’ve allowed someone to type a word in capitals. The lowercase key can have a different spelling. With the English letters we accept here, each letter still occupies one position. The length check tells us if we skipped anything while making the key.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson155.java and the expected result.](screen.svg)

```text
Matches 1
```

**Sammy.** First we tried the two words with capital letters. We got one result. Let me change just the first word. This time I’m going to put a digit straight after it, without leaving a space.

## 2:33–3:40 · Try the change

**Adam.** Would I get a different message if I used a perfectly good word that isn’t in the file?

*On @image1 change the example. Replace just `"COL"` in the query with `"col3"`. Count the original characters and the letters kept by the scanner. Save, compile and run again.*



![Practice mock-up. A word followed by a digit is an invalid search term here.](practice.svg)

```plaintext
Use one word per term
```

**Sammy.** Yes. Try missing as a word afterwards. Every character is a letter, so the request is valid. You’ll get a count of zero. Now compare that with the message for the term containing a digit. Here the program is asking you to correct the request.

**Sammy.** Put the two correct words back and change the mode to both. The program should tell you which three rules it accepts.

*Hold the two words steady on @image1. Point to the mode, then reveal the message `Use all, any or without`. Leave the three choices visible.*

## Files for the demonstration

**`Query.java`**

Read the length check before following the call to the index. The short-circuit condition tests the number of words first, so an empty list is never indexed.

```java
import java.util.TreeSet;

public class Query {
    public static String key(String text) {
        var tokens = Terms.words(text);
        // Require every character to have contributed to the one word.
        if (tokens.size() != 1 || tokens.get(0).length() != text.length())
            throw new IllegalArgumentException("Use one word per term");
        return tokens.get(0);
    }

    public static TreeSet<Integer> query(WordIndex index, String mode,
                                         String first, String second) {
        var a = index.lookup(key(first));
        var b = index.lookup(key(second));
        return MatchLines.combine(a, b, mode);
    }
}
```

**Lesson155.java**

```java
import java.util.List;

public class Lesson155 {
    public static void main(String[] args) {
        var lines = List.of("col 3 division by zero", "col 4 out of range");
        var index = new WordIndex(lines);
        try {
            var hits = Query.query(index, "all", "COL", "Zero");
            System.out.println("Matches " + hits.size());
        } catch (IllegalArgumentException error) {
            System.out.println(error.getMessage());
            System.exit(2);
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../154/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../156/script.md)
