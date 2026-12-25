<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/155/lesson.md

PURPOSE:
  Guide learners through the Java example. Check the words in a search request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 155 · Check the words in a search request

[Video script](script.md) · [Lesson155.java](Lesson155.java) · [Terms.java](../143/Terms.java) · [WordIndex.java](../148/WordIndex.java) · [MatchLines.java](../152/MatchLines.java) · [Query.java](Query.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should typing `col3` silently search for `col`?**

The report scanner can skip separators because it reads an entire message. In a search request, each term must be exactly one word made of English letters. We’ll accept uppercase and lowercase letters. When a character would be lost, we’ll tell the user instead of guessing.

## 1. Check the entire search term

1. Pass `COL` through the scanner. It returns `col`. Check that the one word has all three original characters, allowing for case.
2. Repeat with `Zero`. Look up the two lowercase keys. Find the one line that contains both.
3. Try `col3` on paper. The scanner returns one word again. Compare its length with the length of the original term.

![COL and Zero pass validation. The token col from col3 is shorter than the original input.](trace.svg)

**If the scanner gives us one word both times, how can we tell that something was left out?**

Let me line up the characters. C, o, l gives us three letters. With the three on the end we’ve typed four characters, but the scanner still gives us only three. If I went ahead with that search I’d be answering a different question.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Terms.java](../143/Terms.java), [WordIndex.java](../148/WordIndex.java), [MatchLines.java](../152/MatchLines.java) and [Query.java](Query.java) in that folder. Keep these files side by side. Create `Lesson155.java` in the practice folder. Type the example or open [Lesson155.java](Lesson155.java).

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

**Read this line again**

```java
var hits = Query.query(index, "all", "COL", "Zero");
```

**Why compare the lengths in Java instead of comparing the original strings?**

We’ve allowed someone to type a word in capitals. The lowercase key can have a different spelling. With the English letters we accept here, each letter still occupies one position. The length check tells us if we skipped anything while making the key.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing Lesson155.java and the expected result.](screen.svg)

## 4. Read the result

```text
Matches 1
```

`Matches 1` confirms that the first query was valid and found one line. A valid search can return zero matches. An invalid term stops the request before we can report a count.

## 5. Try a change

**Would I get a different message if I used a perfectly good word that isn’t in the file?**

1. Replace just `"COL"` in the query with `"col3"`.
2. Count the original characters and the letters kept by the scanner.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A word followed by a digit is an invalid search term here.](practice.svg)

**Expected output after the change**

```plaintext
Use one word per term
```

Yes. Try missing as a word afterwards. Every character is a letter, so the request is valid. You’ll get a count of zero. Now compare that with the message for the term containing a digit. Here the program is asking you to correct the request.

**One more check.** Replace the first term with `"missing"`. Expect `Matches 0` and exit status 0. With `"col3"` expect status 2. Use lowercase for mode names.

### Check the rule separately from the words

1. Put `"COL"` and `"Zero"` back in the query. Repeat the example. You should get `Matches 1`.
2. Change just the mode from `"all"` to `"both"`. Repeat the example. Look for `Use all, any or without` and status 2.
3. Leave the two words alone. Use `"any"` and repeat. Both lines contain `col`, so you should get `Matches 2` and status 0.

Read the status as soon as each run finishes. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

## If you get a different result

If `col3` returns a count, inspect the length comparison in the query helper. If an uppercase mode is rejected, use `all`, `any` or `without` in lowercase.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../154/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../156/lesson.md)
