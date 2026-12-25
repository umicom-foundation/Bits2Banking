<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/078/lesson.md

PURPOSE:
  Teach the Java exercise “Distinguish numbers from operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 078 · Distinguish numbers from operators

[Video script](script.md) · [Lesson78.java](Lesson78.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if a word starts with a digit, can I treat it as a number?
Copy `12 + 2x`. For each item ask whether every character is a digit. If the answer is no, check whether the whole item is one of `+`, `-`, `*` or `/`.
-->

**How can a calculator tell `12` from `2x`?**

A calculator needs to know which tokens supply values and which request an operation. Here a number must contain only the digits `0` through `9`. A single sign can stand for an operator. We’ll check the length of numbers in the next lesson.

## 1. Decide what counts as a number

1. Cover the last character in each item. The visible characters, `1` and `2`, both look like digits.
2. Uncover the last character. The `2` in `12` is a digit. The `x` in `2x` fails the check.
3. Look for a rule that recognises the plus sign separately. It will tell us when to calculate.

![The final x prevents the whole token 2x from representing a number.](trace.svg)

**Couldn’t the x mean multiply?**

It could on paper. Here we use the asterisk for multiplication, and every operator gets a space on either side when it sits between tokens. If we silently took the two, we’d have no way of telling you the input was incomplete.

## 2. Classify each item

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson78.java` in your editor. Type the complete example below or save [Lesson78.java](Lesson78.java) in your practice folder.

```java
public class Lesson78 {
    public static void main(String[] args) {
        String text = "12 + 2x";
        for (String token : text.split("\\s+")) {
            boolean digits = true;
            for (char ch : token.toCharArray()) {
                if (ch < '0' || ch > '9') digits = false;
            }
            boolean op = token.length() == 1 && "+-*/".contains(token);
            String kind = digits ? "number" : op ? "operator" : "invalid";
            System.out.println(token + " " + kind);
        }
    }
}
```

**Read this line again**

```java
if (ch < '0' || ch > '9') digits = false;
```

Read `||` as “or”. A character below `0` or above `9` fails the check. Then `op` tests the length and the sign. The final expression chooses the first matching label.

**Why test the length when the string already contains all four signs?**

The method looks for a sequence of characters. A plus immediately followed by a minus occurs in that string too. Asking for exactly one character first makes sure we accept only one operator at a time.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson78.java
java Lesson78
```

**Bash on Ubuntu**

```bash
javac Lesson78.java
java Lesson78
```

![Editor and PowerShell mock-up for Lesson78.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
12 number
+ operator
2x invalid
```

Twelve passes both digit checks. The plus sign fails the digit check and matches an operator. The last item fails both tests. Calling it invalid keeps us from accidentally calculating with a different expression from the one we typed.

## 5. Try a change

**Would you read a minus sign followed by three as one number?**

1. Replace `12 + 2x` with `007 * -3` inside the quotes.
2. Which token is a number even though it starts with two zeros?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Only a minus sign on its own represents subtraction here.](practice.svg)

**Expected output after the change**

```plaintext
007 number
* operator
-3 invalid
```

**Check your answer.** Seven written with two leading zeros still consists entirely of digits. The asterisk is an operator. The minus sign and three together fail both tests. We’ll get a negative result later by subtracting three from zero.

**One more check.** Try `0 3 -`. The three lines should say number, number and operator. This program only labels the tokens.

[Previous lesson](../077/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../079/lesson.md)
