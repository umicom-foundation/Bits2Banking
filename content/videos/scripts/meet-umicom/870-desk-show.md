<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/870-desk-show.md

PURPOSE:
Check the argument count before reading a filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do the quotation marks matter?

**Episode 870** · Target 2:21 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the argument count before reading a filename.

## 0:00–0:35 · Pass a filename with spaces

*Sara points to the gap between the two words in the filename.*

**Sara.** Sammy, how do I tell the program where the filename ends? It’s called three scores dot txt. There’s a space in the middle.

**Sammy.** Let me show you what your terminal does with the words you type. We’ll use a program that displays the filename. It doesn’t try to open it. That way we can concentrate on the command itself.

**Sara.** So I don’t need to create the file first?

**Sammy.** Exactly. Put quotation marks around the whole name.

## 0:35–1:22 · Keep a space inside one argument

*Show @image1. The shell passes one filename. The program has not opened a file.*

![PowerShell shows .\filename.exe "three scores.txt" and the output Filename: three scores.txt.](../../../assets/illustrations/c-arguments/filename-first.png)

**Sara.** It’s printed the name including the space. Where have the quotation marks gone?

**Sammy.** The shell used them to keep the two words together. It passed the text inside as a single argument. Let’s check how many entries that gives us.

**Sara.** One for the program, one for the name. Two.

**Sammy.** That’s why the program checks for two before reading the second entry. Now press the up arrow to bring back your command. Leave the space where it is. Take out just the quotation marks at the beginning and the end. What do you expect?

## 1:22–2:21 · Leave out the quotes

*Show @image1. Without quotes, two words arrive as two separate arguments.*

![PowerShell shows .\filename.exe three scores.txt and the output Supply one filename.](../../../assets/illustrations/c-arguments/filename-second.png)

*Keep the filename unchanged. Mark each argument boundary above the unquoted command before revealing the message.*

**Sara.** It’s asking me to supply one filename. I did supply one.

**Sammy.** You can read it as one filename. The shell separated it at the space. Now the program receives three entries. It sees the program name, the word three, and then scores dot txt.

**Sara.** So it hasn’t tried to open a file called three?

**Sammy.** It hasn’t tried to open anything. Look at the listing. We only display the name. Put the quotes back around both words and check how many arguments the program receives.

**Sara.** That’s useful. If I get an error, I need to check whether the program received the name I meant before looking for the file.

[Work through the example](../../../start/visitor-snapshot-c/02-desk-show.md) · [Previous episode](869-desk-begin.md) · [Next episode](871-desk-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sam Lee’s on the list twice”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Sam Lee’s on the list twice

**Episode 870** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Open a named book and list its entries in their original order.

## 0:00–0:27 · At reception

*Adam (@image4) turns the Umicom monitor towards Sammy (@image2).*

**Adam.** Sammy, I found something wrong with our list. You’ve put Sam Lee on there twice.

**Sammy.** Have I put the same order on there twice?

**Adam.** Isn’t that what I just said?

**Sammy.** Let’s see. Show me which file you’ve opened first.

## 0:27–1:07 · Choose the right list

*Show @image1. Adam follows the line that opens the file and stops at the return.*

![The list call follows a check that the named file opened and loaded successfully.](../../../assets/illustrations/visitor-snapshot/desk-show-start.png)

**Adam.** Day one. I put the quotes in as well.

**Sammy.** Good. If that file didn’t open, would we want to carry on and display an empty list?

**Adam.** No. I’d think nobody had ordered anything.

**Sammy.** That’s why we return there. Now we’ve got the book open, tell me what it says on either side of the name.

## 1:07–1:47 · Look at both numbers

*Switch @image1 to the listing. Briefly cover the names with a strip of paper.*

![Order 51 asks for one badge. Order 72 asks for three. Both names are Sam Lee.](../../../assets/illustrations/visitor-snapshot/desk-show-result.png)

**Adam.** Fifty-one wants one badge. Seventy-two wants three. Oh, two different numbers.

**Sammy.** Sam came in on his own first. A little later he came back to order three for his colleagues.

**Adam.** So if I’d crossed one off, someone would be standing here without a badge.

**Sammy.** Quite possibly. Have a look at the count at the top.

## 1:47–2:04 · A better question

*Adam picks up the phone and smiles.*

**Adam.** Next time I’ll ask Sam for his order number.

**Sammy.** And now we can write a program that answers that particular question.

[Work through the example](../../../start/visitor-snapshot-c/02-desk-show.md) · [Previous episode](869-desk-begin.md) · [Next episode](871-desk-number.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Correct. It stopped at the argument count. Put the quotation marks back and try again. The program can display the name even if the file doesn’t exist.
-->
