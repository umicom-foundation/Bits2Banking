<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/141/lesson.md

PURPOSE:
  Guide learners through the Java example. Find the first matching characters.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 141 · Find the first matching characters

[Video script](script.md) · [Lesson141.java](Lesson141.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If we search for `vision`, should the report point to `division`?**

Open the [report from lesson 140](../140/lesson.md). One message says `division by zero`. We’ll start by finding the first position of a few characters in that message. A **substring** is a sequence of neighbouring characters. It can be shorter than a word.

## 1. Count from the first character

1. Copy `division by zero` onto a line. Put one mark under each character, including each space.
2. Below the marks write the positions from 0 to 15. This is how the string is indexed. Point to the first letter of `zero`.
3. Count again from 1, as you would when giving someone a column number. Which number goes with the same letter?

![The z begins at index 12, which is column 13. The shorter search begins inside division.](trace.svg)

**Sammy, I’ve counted thirteen. Why have you written twelve above the z?**

Put your finger on the first letter. I’ve written zero above it and one below it. Now move along one place at a time. Both numbers go up together. When you reach the z, the number above it is twelve. The column I’ll show you is thirteen.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Create `Lesson141.java` in the practice folder. Type the example or open [Lesson141.java](Lesson141.java).

**Lesson141.java**

```java
public class Lesson141 {
    public static void main(String[] args) {
        String line = "division by zero";
        String term = "zero";
        int pos = line.indexOf(term);
        if (pos == -1) System.out.println("No match");
        else System.out.println("Column " + (pos + 1));
    }
}
```

**Read this line again**

```java
int pos = line.indexOf(term);
```

**Why can Java return minus one from `indexOf`?**

A position in the text starts at zero. Every character we could point to has a position of zero or more. That leaves minus one available to mean the search failed. When we find a position I put the addition in parentheses before joining it to the label.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Lesson141.java
java Lesson141
```

**Ubuntu Bash**

```bash
javac Lesson141.java
java Lesson141
```

![Editor and PowerShell mock-up showing Lesson141.java and the expected result.](screen.svg)

## 4. Read the result

```text
Column 13
```

The search returns the index of the first matching character. Check that a match exists before adding 1. Our message contains only ordinary English letters and spaces, so one position corresponds to one printed character here.

## 5. Try a change

**What if I type the last six letters of division on their own?**

1. Change only the search term from `"zero"` to `"vision"`.
2. Underline the matching letters in `division`. Count from 1.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A sequence of characters can match inside a larger word.](practice.svg)

**Expected output after the change**

```plaintext
Column 3
```

There they are, starting at the third character. We’ve found the letters in exactly the order we asked for. If we were using the editor’s whole-word option, we’d expect a different result. That gives us a useful way to check the next few examples.

**One more check.** Try `"range"`. Expect `No match`. Then try `"division"` and expect `Column 1`. An index of zero is a successful search.

## If you get a different result

If the column is one too small, check whether you printed the index directly. If you get `No match`, compare the case of the letters. The first search is case-sensitive.

[Previous lesson](../140/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../142/lesson.md)
