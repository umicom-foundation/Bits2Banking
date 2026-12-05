<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/13-read-three-response-times.md

PURPOSE:
Provide a short spoken companion to the Learning C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a C program check a line of input?

**Clip 48** · About 2:56 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Average three response times in C](../../../lessons/learning-c/average-three-response-times.md)

## 0:00–0:36

*On screen.* Show the average program in the office terminal. Put three sample response times on a card beside it. Use the written source unchanged.

**Sara:** How can a program tell whether I entered three numbers in one line?

**Sammy:** Our average exercise first reads the whole line. Then it tries to read one number at a time from that line. It checks that each number is in the allowed range. After the third number, it checks whether anything else is left.

## 0:36–1:18

*On screen.* Enter 6.0 7.5 9.0 as a labelled practice run. Box the three values and show the expected average.

**Expected terminal conversation:**

~~~text
Enter three response times in milliseconds:
6.0 7.5 9.0
Average response time: 7.5 ms
~~~

**Adam:** Six, seven point five and nine make twenty-two point five. Divide by three and I expect seven point five.

**Sammy:** Enter those three numbers with spaces between them, then press Enter. The program can use the three values and print the average.

**Islam:** The result in this example is seven point five milliseconds.

## 1:18–2:13

*On screen.* Show two separate runs using 6.0 six 9.0 and 6.0 7.5 9.0 12. Point to exactly where each run breaks a rule.

**Sammy:** Try “six” written as a word in the second position. The program can't read that as a number and asks for valid numbers. Then try adding a fourth number. This time three values are readable, but there's still another value left. It asks for exactly three.

**Sara:** So the program checks both the values and how many we gave it.

## 2:13–2:56

*On screen.* End on the valid and two rejected inputs as separate rows. Reuse the course's wording for the expected messages.

**Sammy:** Pick one row and predict what you'll see before you type it. If a row is rejected, read the message and decide which rule it broke. The full program and commands for both shells are in the written lesson.

[Previous script](12-read-the-first-test-result.md) · [Series contents](index.md) · [Continue the written C course](../../../lessons/learning-c/index.md)
