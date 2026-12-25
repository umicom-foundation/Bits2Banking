<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/147/script.md

PURPOSE:
  Present the Java demonstration. Group line numbers by word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 147 · Group line numbers by word

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson147.java](Lesson147.java) · [Terms.java](../143/Terms.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Terms.java Lesson147.java
java Lesson147
```

**Ubuntu Bash**

```bash
javac Terms.java Lesson147.java
java Lesson147
```

## 0:00–0:34 · From words to line numbers

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Islam.** Sammy, how does a book show me all the pages for a particular word? Could we do that for the report?

**Sammy.** Let’s open the last few pages of a book. Pick a word and follow the numbers beside it. We can build something very similar here. Our report is only a few lines long, so we’ll use the numbers down the left side of the screen.

## 0:34–1:23 · Turn the report into a word index

*Zoom in on @image1. Number the three sample messages from 1. Circle the first word of each message. Which two lines begin with `col`? When you read a word for the first time, give it an empty set. Add the current line number to that set. Look up the entry for `col`. Read its numbers in order. Compare them with the two circles on your page.*

![The word col points to lines 1 and 3. The word value points to lines 1 and 2.](trace.svg)

**Islam.** The message starts with col three. Why are you putting a one beside col?

**Sammy.** I’m counting lines in this sample. The first message happens to be telling us about column three in an earlier calculation. Here it’s on the first line of our report. That’s where I’ll send you if you want to read the message again.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson147.java`.*

```java
index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
```

**Islam.** What does computeIfAbsent save us doing by hand?

**Sammy.** First we need the set belonging to the current word. If Java can’t find one, the small function after the comma makes an empty tree set. We get the stored set back either way. Then we add the current number to it.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson147.java and the expected result.](screen.svg)

```text
Line 1
Line 3
```

**Sammy.** There’s our entry for col. One and three. I’ll keep the table on the screen while we look for a different word. See if you can tell me the answer before I touch the keyboard.

## 2:22–3:24 · Try the change

**Islam.** Can we look up a second word without reading all three lines again?

*On @image1 change the example. In the final loop change just the key `"col"` to `"value"`. Mark the two lines containing that word. Leave all three input lines untouched. Save, compile and run again.*



![Practice mock-up. The same index answers a second question.](practice.svg)

```plaintext
Line 1
Line 2
```

**Sammy.** Once we’ve filled the table, yes. Point to value. It’s on the first line and the second. We only need to look at that one entry. In this short demonstration we’ll edit the last lookup and run again to show you the other answer.

**Sammy.** Try zero next. We’ve deliberately used words that are in the table. We’ll deal with the missing ones in the next example.

## Files for the demonstration

**Lesson147.java**

```java
import java.util.TreeMap;
import java.util.TreeSet;

public class Lesson147 {
    public static void main(String[] args) {
        String[] lines = {
            "col 3 expected value", "end expected value", "col 3 division by zero"
        };
        var index = new TreeMap<String, TreeSet<Integer>>();
        int number = 0;
        for (String line : lines) {
            ++number;
            for (String word : Terms.words(line)) {
                index.computeIfAbsent(word, k -> new TreeSet<>()).add(number);
            }
        }
        for (int hit : index.get("col")) System.out.println("Line " + hit);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../146/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../148/script.md)
