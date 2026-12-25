<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/079/lesson.md

PURPOSE:
  Teach the Java exercise “Build a number from its digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 079 · Build a number from its digits

[Video script](script.md) · [Lesson79.java](Lesson79.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if the next digit is zero, why does our answer change?
Start with a running value of zero. Read `104` from the left. Multiply the running value by ten, add the digit and write down the new value. Repeat for each digit.
-->

**How does a program turn the text `104` into the number 104?**

The characters in `"104"` are text. The integer `104` can take part in arithmetic. We’ll convert one to the other and print the partial value every time it changes. Use one to four digits for this exercise.

## 1. Follow the place value of each digit

1. Read `1`. Start with `0 × 10 + 1`, which gives 1.
2. Read `0`. Calculate `1 × 10 + 0`, which gives 10.
3. Read `4`. Calculate `10 × 10 + 4`, which gives 104. Circle the value that went into each multiplication.

![Reading 1, then 0, then 4 gives 1, 10 and 104.](trace.svg)

**When I reach four, do I multiply the one or the ten?**

Use the whole value you’ve built so far. You’ve already read one and zero, so you have ten. Multiply ten by ten and then add four. Follow the middle columns of the table to see where the hundred comes from.

## 2. Convert a decimal string

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson79.java` in your editor. Type the complete example below or save [Lesson79.java](Lesson79.java) in your practice folder.

```java
public class Lesson79 {
    public static void main(String[] args) {
        String token = "104";
        if (token.isEmpty() || token.length() > 4) {
            System.out.println("Use 1 to 4 digits");
            return;
        }
        int value = 0;
        for (char ch : token.toCharArray()) {
            if (ch < '0' || ch > '9') {
                System.out.println("Invalid digit");
                return;
            }
            value = value * 10 + (ch - '0');
            System.out.println(ch + " -> " + value);
        }
    }
}
```

**Read this line again**

```java
value = value * 10 + (ch - '0');
```

Java uses arithmetic on the character codes in `ch - '0'`. The code for `'4'` is four places past `'0'`. After the digit check we can safely use that difference.

**Why do we put an arrow between the character and the value?**

The arrow is a string. Java joins it to the character and then to the running value. If we wrote just the character plus the integer, Java would perform arithmetic and we’d lose the two separate pieces we want to see.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson79.java
java Lesson79
```

**Bash on Ubuntu**

```bash
javac Lesson79.java
java Lesson79
```

![Editor and PowerShell mock-up for Lesson79.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 -> 1
0 -> 10
4 -> 104
```

Read each line from left to right. The character on the left has just arrived. The number on the right is the value of everything read so far. The middle line is the important one. It shows zero taking one to ten.

## 5. Try a change

**Will the program keep two zeros in front of a seven?**

1. Change `"104"` to `"007"` and leave the quotation marks in place.
2. Work out the value after the first zero, the second zero and the seven.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The original spelling has three digits. Its value is seven.](practice.svg)

**Expected output after the change**

```plaintext
0 -> 0
0 -> 0
7 -> 7
```

**Check your answer.** The first two steps leave the value at zero. Seven then takes it to seven. We can still see the original three characters in the trace. If you need to preserve how the input looked, keep the original text as well.

**One more check.** Try `00001` inside the quotes. Even though its value would be one, it has five characters. The length check runs first.

[Previous lesson](../078/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../080/lesson.md)
