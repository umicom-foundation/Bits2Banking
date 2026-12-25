<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/021/script.md

PURPOSE:
Present A whole-string match for decimal digits with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 021 · Check the spelling before parseInt

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson21.java](Lesson21.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson21.java
java Lesson21
```

**Ubuntu Bash**

```bash
javac Lesson21.java
java Lesson21
```

## 0:00–0:25 · Is this a number in the report format?

*Zoom in on the x in 4x. Leave the conversion result covered. Use @image1 for the screen.*

**Adam.** My program accepted four, but the saved field says 4x. Did it read the whole thing?

**Sammy.** Let’s set a precise rule for this file. A count must contain one to three ordinary digits, zero through nine. A sign, a space or a letter makes the field invalid. We’ll check the spelling before using the value.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Highlight the x, then the fourth digit in 1000. Keep 004 on screen beside the output four.*

![Read every character before accepting a value](trace.svg)

**Sammy.** Test 004, 4x, an empty string and 1000 on paper. The first begins with zeros. The second begins with a valid digit. The last is a perfectly good integer in a different format. String.matches checks the whole string against a pattern. The square brackets allow the characters zero through nine. The numbers inside braces specify a minimum of one and a maximum of three.

## 1:04–2:10 · Check every character in a count

**Adam.** Would parseInt by itself also reject one thousand?

**Sammy.** It could convert one thousand successfully. Our format sets a shorter limit. We use the pattern first and call Integer.parseInt only for a field that fits this rule.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
if (!field.matches("[0-9]{1,3}")) return -1;
```

![Java editor and PowerShell mock-up for `Lesson21.java`](screen.svg)

```java
public class Lesson21 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    public static void main(String[] args) {
        String[] fields = {"004", "4x", "", "1000"};
        for (String field : fields) {
            int value = countOf(field);
            if (value < 0) System.out.println("invalid");
            else System.out.println(value);
        }
    }
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
4
invalid
invalid
invalid
```

**Sammy.** Only 004 passes both checks. It represents four in base ten. The three refusals tell us about the input format, even though our integer type can readily hold a thousand.

## 2:10–3:10 · Change one input

**Adam.** Do the leading zeros change the value?

**Sammy.** Try 000, 999 and a single space followed by 4. Keep the space inside the quotes.

*Editor cue · Use `String[] fields = {"000", "999", " 4"};` and leave the pattern alone.*

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The two limits give zero and 999. The space is outside the permitted set, so the last field is invalid. We chose to keep the input exactly as it arrived. Decide which text is allowed before choosing how to convert it.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../022/script.md)
