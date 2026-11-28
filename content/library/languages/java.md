<!--
Umicom Bits2Banking
File: content/library/languages/java.md

PURPOSE:
Introduction to Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Java

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Java groups code into classes. In this program Clock is the class, main is where execution starts and println writes a line of output.

[Open the Java worked course](../language-courses/study-java.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Create Clock.java. Its capital C matches the public class name.

```text
public class Clock {
    public static void main(String[] args) {
        int hours = 2;
        System.out.println(hours * 60);
    }
}
```

2. With JDK 11 or newer installed, use java Clock.java inside the folder. The launcher compiles and runs this single source file.

It displays 120. Change hours to 3 and repeat the command. You should see 180. The calculation stores and multiplies whole numbers.

[Continue with the worked lesson](../../lessons/03-native-code/learning-java/11-install-the-jdk-and-run-a-class.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>int</code>](../language-courses/study-java.html#syntax-line-1) | Declare a whole number. |
| [<code>%</code>](../language-courses/study-java.html#syntax-line-2) | Find the remainder after division. |
| [<code>System.out.println</code>](../language-courses/study-java.html#syntax-line-2) | Display the remaining minutes. |

[Read the pseudocode and compare ten other languages](../language-courses/study-java.html#syntax).
