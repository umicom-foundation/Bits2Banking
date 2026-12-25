<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/142/script.md

PURPOSE:
  Present the Java demonstration. Compare text without changing the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 142 · Compare text without changing the original

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson142.java](Lesson142.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Search without losing the original

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, if the report starts with a capital E, do I have to remember that every time I search?

**Sammy.** Let’s decide what we want our search to do. I’d like to type errors in lowercase and still find the heading. I’d also like to see the heading exactly the way the program printed it. Have a look at these two lines.

## 0:34–1:23 · Keep the original line beside its key

*Zoom in on @image1. Write `Errors 2` twice. Keep the top line as it is. Look at each character on the lower line. Change just the capital E. Check the space and digit at the end. Compare the two lines. Which one would you want to see when you open the original report?*

![An uppercase E becomes a lowercase e. The space and digit keep their positions.](trace.svg)

**Sara.** If I change the capital letters, won’t the results look different from the file?

**Sammy.** They would if we printed the version we used for searching. So I keep both. Let me point to the first line. That’s the text I’ll show you. Underneath it is the version I’ll use when I compare it with what you type.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson142.java`.*

```java
key.append(ch);
```

**Sara.** What happens each time Java calls append?

**Sammy.** Look at the character in our hand. If it was a capital we’ve calculated the lowercase letter. Otherwise we still have the original character. Append puts that character at the end of the builder. We never have to change the original string.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson142.java and the expected result.](screen.svg)

```text
Original Errors 2
Key errors 2
```

**Sammy.** The digit two has stayed where it was. The only thing we changed was the E on the lower line. Let’s give the program a little more work to do and watch what it keeps.

## 2:22–3:24 · Try the change

**Sara.** If I type the entire word in capitals, how many lines of the output should change?

*On @image1 change the example. Replace `"Errors 2"` with `"ERRORS 2"` in the original line. Predict which line of output will stay the same. Save, compile and run again.*



![Practice mock-up. The key stays the same even when the spelling on screen changes.](practice.svg)

```plaintext
Original ERRORS 2
Key errors 2
```

**Sammy.** Only the first line changes. Watch the second line as I run it again. Each capital has been converted to the same lowercase letter we had before. We can now compare the two spellings without making a permanent change to either original.

**Sammy.** Try the abbreviation for column followed by the number four. Can you tell me which of those characters will change before you run it?

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../141/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../143/script.md)
