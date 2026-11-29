---
title: Preview a receipt label
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/foundations/04-preview-a-receipt-label.md

PURPOSE:
Teach a first Java program with input, a decision and terminal output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Preview a receipt label

A receipt preview should tell the operator which document they are about to review. In this exercise, you will pass it a label in the terminal and check what it displays. Use the sample label below.

## 1. Display a fixed label

In the practice folder from [setup](01-set-up-java.md), save the following text as `ReceiptPreview.java`. Match the uppercase **R** and **P**. In Notepad, set **Save as type** to **All files** and the encoding to **UTF-8**. In Nano, enter `nano ReceiptPreview.java`, paste the code, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~java
public class ReceiptPreview {
    public static void main(String[] args) {
        System.out.println("Preview: daily settlement");
    }
}
~~~

Run these two commands in PowerShell or Bash, in the practice folder. The compiler normally returns to the prompt quietly. Run the second command after the first succeeds.

~~~text
javac ReceiptPreview.java
java -cp . ReceiptPreview
~~~

Expected output:

~~~text
Preview: daily settlement
~~~

The compiler writes `ReceiptPreview.class`. The launcher uses `-cp .` to look in the current folder. `main` is the method it calls first. `println` prints the message followed by a line break.

## 2. Read the label from the terminal

Keep the class and its `main` method. Replace the print line inside the method with this block:

~~~java
if (args.length != 1 || args[0].isBlank()) {
    System.err.println("Supply one receipt label.");
    System.exit(1);
    return;
}
System.out.println("Preview: " + args[0]);
~~~

The launcher supplies an array called `args`. Java checks the condition on the left of `||` first. If the number of arguments is wrong, the condition is already true and Java does not try to read a missing first value. When there is one argument, `isBlank()` checks whether it has any text besides whitespace.

Compile again. Then run the program and give it a label in double quotes.

~~~text
javac ReceiptPreview.java
java -cp . ReceiptPreview "overnight settlement"
~~~

Expected output:

~~~text
Preview: overnight settlement
~~~

## 3. Check a missing label

Run `java -cp . ReceiptPreview` without a label. It should print `Supply one receipt label.` The program sends the message to the terminal's error stream and uses exit status 1. To see that status, immediately enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Try again with a valid label and check for exit status 0.

If Java still displays the old fixed label, check the compiler's last message and the folder where you are running the launcher. Use `Get-ChildItem` or `ls` to check that both the source and the class file are there.

[Previous · Review the Java basics](03-review-the-java-basics.md) · [Next · Add values in a loop](../12-add-values-in-a-loop.md)
