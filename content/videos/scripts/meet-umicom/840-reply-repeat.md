<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/840-reply-repeat.md

PURPOSE:
Demonstrate stop_visit.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 840 · What changes when the function changes?

[Step 4 · Stop a traversal when a callback reports a match](../../../start/visitor-receipts-c/04-reply-repeat.md) · [Program and commands](../../../start/visitor-receipts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/stop_visit/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what changes when the function changes?”

**Sammy** “The traversal code is shared. The function pointer determines which comparison runs for each element.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/stop_visit/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
~~~

**Sammy** “For each element ask whether it equals 73. Start again and ask whether it is below 72. Stop at the first yes on each pass.”

## 1:00–1:40 · Work through the example

**Sammy** “Use the key 73 for the second call too. Keep below.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

## 1:40–2:10 · Check the answer

**Islam** “The first score is already below 73. The second result becomes index 0.”

**Sammy** “Here’s a question for the next step. How many matches are returned?”

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-receipts-c/04-reply-repeat.md) on screen.*

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many orders did we actually record?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many orders did we actually record?

**Episode 840** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a submission with its original number and check the book contains one entry.

## 0:00–0:23 · The same request arrives twice

*Islam (@image3) hands Sammy (@image2) an order in the Umicom office. She waits a moment and hands him a copy.*

**Sammy.** Haven’t you just given me that one?

**Islam.** I did, but you never said anything. I wanted to be sure you’d got it.

**Sammy.** Fair enough. Let me show you what I’ve written down.

## 0:23–1:01 · Follow both attempts

*Zoom to @image1. Point to number 41 in each column.*

![The first attempt adds 41. A second attempt with 41 and the same details finds the earlier row.](../../../assets/illustrations/visitor-receipts/reply-repeat-start.png)

**Sammy.** First time round, the book was empty. Forty-one, Dana, two badges. I wrote it down.

**Islam.** And when I brought you the copy?

**Sammy.** I checked the number first. Then I checked the name and quantity. They all agree with what I’ve already got.

**Islam.** So you can tell me you’ve got it without writing another line.

## 1:01–1:42 · Count the rows

*Switch @image1 to PowerShell. Hold on the last line.*

![The first addition and the recognised repeat both succeed. The count stays at one.](../../../assets/illustrations/visitor-receipts/reply-repeat-result.png)

**Sammy.** How many rows after the first call?

**Islam.** One. And after the second, still one.

**Sammy.** There’s a word you’ll sometimes hear for that. Idempotence. Here it means repeating the same request leaves the book just as it was after the first one.

**Islam.** Even though you gave me two different answers? First added, then known?

**Sammy.** Exactly. Look at what happened to the order.

## 1:42–2:05 · Try another number

*Islam covers the number on her copy.*

**Islam.** If I change it to forty-two, will you recognise the copy?

**Sammy.** No. You’ve given me a new order number. I’d think you wanted another two badges.

[Work through the example](../../../start/visitor-receipts-c/04-reply-repeat.md) · [Previous episode](839-reply-lookup.md) · [Next episode](841-reply-conflict.md) · [Opening series](index.md)

-->
