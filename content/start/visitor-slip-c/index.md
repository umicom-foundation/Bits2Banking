<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save one value and reopen the file

Write a decimal score, close the file and read it through a new stream.

Start in a new folder. Write 72, close the stream, and look at the digits in the file. Compare them with the value obtained after reopening it.

[Prepare the program](00-practice.md) · [Download save_score.c](../../labs/native/c-workshop/save_score.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/save_score/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [Where will the file appear?](01-slip-create.md) · [Episode 845](../../videos/scripts/meet-umicom/845-slip-create.md)
2. [Will a second run replace my file?](02-slip-open.md) · [Episode 846](../../videos/scripts/meet-umicom/846-slip-open.md)
3. [How is the integer stored?](03-slip-bytes.md) · [Episode 847](../../videos/scripts/meet-umicom/847-slip-bytes.md)
4. [Why close before reopening?](04-slip-exact.md) · [Episode 848](../../videos/scripts/meet-umicom/848-slip-exact.md)
5. [Where does the new read start?](05-slip-fields.md) · [Episode 849](../../videos/scripts/meet-umicom/849-slip-fields.md)
6. [What does the field width limit?](06-slip-digits.md) · [Episode 850](../../videos/scripts/meet-umicom/850-slip-digits.md)
7. [What does a successful conversion tell us?](07-slip-rebuild.md) · [Episode 851](../../videos/scripts/meet-umicom/851-slip-rebuild.md)
8. [Why check the saved value again?](08-slip-ask.md) · [Episode 852](../../videos/scripts/meet-umicom/852-slip-ask.md)

## Review

The stored characters are converted back to the integer 72. If the program refuses to create the file, keep it and use a fresh folder.

<!-- The original description is retained with the earlier lesson below.

Keep a single order on disk and restore its details in a second program.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save and reopen a receipt in C

You’ve closed the program for the evening. The next morning Dana calls and asks if you still have order 41. What could you open to find out?

Start with a paper slip. Save its three lines, read them back and use them to answer Dana. The first four examples each fit in one C file. Later you’ll use the same receipt book you worked with in the previous chapter.

![Save one receipt, reopen it, count the bytes, separate fields, convert the numbers and check the restored entry.](../../assets/illustrations/visitor-slip/slip-route.png)

[Prepare the practice files](00-practice.md) · [Review the preceding exercise](../visitor-receipts-c/08-reply-restart.md)

## Keep the original file

- [1. Can I keep a receipt after the program closes?](01-slip-create.md) · [Episode 845](../../videos/scripts/meet-umicom/845-slip-create.md)
- [2. Where did the program put my file?](02-slip-open.md) · [Episode 846](../../videos/scripts/meet-umicom/846-slip-open.md)
- [3. How many bytes did we save?](03-slip-bytes.md) · [Episode 847](../../videos/scripts/meet-umicom/847-slip-bytes.md)
- [4. Did I reopen the same receipt?](04-slip-exact.md) · [Episode 848](../../videos/scripts/meet-umicom/848-slip-exact.md)

### Put the order back in the book

- [5. How do I read all three fields?](05-slip-fields.md) · [Episode 849](../../videos/scripts/meet-umicom/849-slip-fields.md)
- [6. When does “41” become a number?](06-slip-digits.md) · [Episode 850](../../videos/scripts/meet-umicom/850-slip-digits.md)
- [7. How do I put the saved order back in the book?](07-slip-rebuild.md) · [Episode 851](../../videos/scripts/meet-umicom/851-slip-rebuild.md)
- [8. What if Dana asks again tomorrow?](08-slip-ask.md) · [Episode 852](../../videos/scripts/meet-umicom/852-slip-ask.md)

## Save and reopen a receipt book in C

[Continue with the next chapter](../visitor-book-c/index.md). Open two saved lists and find out exactly which receipts changed during the day.

-->
