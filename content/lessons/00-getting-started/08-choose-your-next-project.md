---
hide:
  - footer
---

# How does a computer store a letter?

Introduction to Computers · Lesson 8 of 8

You can open the same file in different applications. Some show letters. Others show numbers. We’ll use the three letters in `letters.txt` to understand why both displays can be correct.

## 1. Read the text first

Open `letters.txt`. Read just the three letters on the first line. Ignore any line ending for this exercise. Keep the text in front of you.

![The saved text consists of A, B and C on one line.](../../assets/illustrations/computer-basics/file-code-1.png)

*Read the text from left to right. We are counting just the three visible letters.*

## 2. Find each letter in a character table

An **encoding** is an agreement about how to represent characters. ASCII assigns numbers to characters. In that table A has code 65, B has code 66 and C has code 67. The same three characters use the same codes in UTF-8.

1. Write the three letters in order.
2. Write the matching code underneath each letter.
3. Cover the letters. Use the codes to work back to the original text.

![A corresponds to 65, B to 66 and C to 67.](../../assets/illustrations/computer-basics/file-code-2.png)

*Read across to find the letter represented by 66.*

## 3. Check the shorter file

Open `letter.txt`. Its one character is A. The code you need is 65. If you typed the digits `65` into the editor instead, you would have entered two characters. That’s a different text file.

## Check your understanding

What does a code of 66 represent in ASCII? Find 66 in the table and read across to B. The table gives meaning to the number. Next you’ll see how a computer represents that number using only 0 and 1.

[Course contents](index.md) · [Previous · Follow a file request through the operating system](07-applications-os-and-kernel.md) · [Video script 12](../../videos/scripts/meet-umicom/12-find-the-right-answer-in-the-handover.md)

[Continue with computer hardware, binary and processors](../../start/computer-to-c/index.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/08-choose-your-next-project.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="there-is-more-than-one-good-route"></span><span id="from-paper-instructions-to-source-code"></span><span id="choose-a-project-small-enough-to-explain"></span><span id="keep-a-record-that-helps-you-return"></span><span id="review-before-moving-on"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span><span id="continue-into-first-programming"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Retrieve the finished handover and carry it forward

Introduction to Computers · Lesson 8 of 8

A colleague asks two questions: what came with the laptop, and where was it returned? Answer each from the file that records it.

## Retrieve the finished record

1. Open **Documents → Equipment notes** in your file manager. Open `handover.txt`. Its `Accessory` line identifies what came with the laptop.
2. Open `return.txt` in the same folder. Its `Returned` and `Location` lines tell you the status and where to collect the equipment.
3. Close the two documents. Open the folder again and find the return record by name. If you are working at a terminal, repeat the read command from lesson 6 to retrieve the same record.

## What the records tell you

```text
Accessory: charger
Returned: complete
Location: front desk
```

You can now create a text file, keep an original, and retrieve an update in two different ways. In the next course you can look inside a computer and identify the memory and storage you used here.

**If you get a different result.** If you have only the original note, resume at lesson 4 to create the return copy. There is no need to repeat the first three lessons.

[Previous · See how two applications read one file](07-applications-os-and-kernel.md) · [Course contents](index.md) · [Continue with hardware and processors](../../start/computer-to-c/01-parts-of-a-computer.md) · [Choose a programming language](../../index.md#languages-az)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="there-is-more-than-one-good-route"></span><span id="from-paper-instructions-to-source-code"></span><span id="choose-a-project-small-enough-to-explain"></span><span id="keep-a-record-that-helps-you-return"></span><span id="review-before-moving-on"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span><span id="continue-into-first-programming"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/08-choose-your-next-project.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# Choose your next learning route

Choose an achievable next step and recognise which knowledge a practical lab expects.

**Before you begin:** read [How applications, an OS and a kernel fit together](07-applications-os-and-kernel.md), or use it for a refresher.

## There is more than one good route

You can explore how a computer works, learn to write programs, study an operating system, or investigate how software helps people in a particular domain. A domain is an area of activity, such as education, music or accounting. You do not need to learn every subject before doing something useful.

A prerequisite is knowledge or equipment that an activity expects you to have first. It is a signpost, not an exclusion. When a lesson lists C arrays as a prerequisite, it should point you to an explanation. An array is an ordered group of values; learning how a C program stores and accesses one takes more work than just knowing that definition.

## From paper instructions to source code

Source code is a program written in a language people can read and edit. A compiler translates source into another form, often machine instructions. A linker connects compiled parts and resolves references between them. Building is the wider process of preparing the program and its necessary files.

The existing C lesson introduces a real note-saving program. Read its explanations of functions, variables and values before trying an OS parser lab. A function is a named piece of a program that performs work; its return value communicates a result to its caller. A parser checks and interprets input according to rules. If those ideas are unfamiliar, keep exploring them before compiling the OS exercises.

## Choose a project small enough to explain

A useful first project might be a private note with an organised filename, a paper algorithm for sorting cards, or a tiny program that prints a greeting. Say what it is supposed to do, what input it receives and how you will check the result. You can extend the project after you understand the first version.

A lab is a practical exercise with source files, instructions and checks. A hosted lab runs as a program under your existing operating system. A native Kernel exercise may require a different compiler and an emulator. Read the prerequisites and expected result before installing anything. Do not mistake a successful small lab for completion of a whole product.

## Keep a record that helps you return

Write a short note containing the lesson title, your last completed activity and one next action. This course does not save completion automatically. A bookmark, a browser feature that remembers a page address, can help you return. A paper bookmark or copied title works too.

When helping another learner, ask them to explain their prediction before offering the answer. When asking for help, describe the task, exact step and observed result. Remove private names or paths before sharing a screenshot. Taking time to understand an error is part of engineering; you do not need to hide it.

## Review before moving on

Try explaining files, memory, instructions, commands and an operating system to someone who has not read the course. If an explanation depends on another unfamiliar word, return to that word's lesson. You can follow the learning map to deeper material and come back here at any time.

The OS and Kernel courses currently provide initial source-reading lessons and hosted labs. They are not complete guides to a production desktop OS. Clear limits help you choose a realistic next activity and understand what a result does and does not demonstrate.

## Try it step by step

1. Choose one route from the linked learning map: computer concepts, first programming, OS services or native Kernel.
2. Write what you already understand and one prerequisite you want to practise.
3. Choose one next lesson rather than installing every tool at once.
4. Make a small learning record with an expected result and room for your observation.

## Check your understanding

What is a useful next step if the Kernel lab mentions C pointers and you have never heard of one?

**Explanation:** Read the introductory C material, then the lesson on pointers and borrowed memory. A pointer represents an address used to access an object; using one correctly also requires learning validity, bounds and lifetime. You can return to the Kernel lab after practising those concepts.

## Before you continue

Choose the route that fits your current understanding. There is no time limit and no requirement to finish every route.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [How applications, an OS and a kernel fit together](07-applications-os-and-kernel.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.

## Continue into first programming

[Learning C: For beginners](../learning-c/index.md) follows this foundation with small worked programs. Every new concept is introduced before the OS and Kernel source exercises use it.
-->
