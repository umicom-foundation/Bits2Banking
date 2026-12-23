<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/871-desk-number.md

PURPOSE:
Read the individual characters of one argument up to the string terminator.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is inside the argument 72?

**Episode 871** · Target 2:13 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the individual characters of one argument up to the string terminator.

## 0:00–0:30 · Inspect a string

*Sammy displays the command. Adam covers the output with a sheet of paper.*

**Adam.** Sammy, if I pass seventy-two to a C program, is it an integer?

**Sammy.** What makes you think it’s an integer?

**Adam.** It’s a whole number. I could add it to the other two scores.

**Sammy.** You could, once you’ve converted it. Let’s have a look at what arrives from the terminal. The program takes the first argument after the program name and prints it one character at a time.

## 0:30–1:17 · Look inside the argument

*Show @image1. The characters at positions 0 and 1 are the digits 7 and 2.*

![PowerShell shows .\characters.exe 72 and the output [0] 7, [1] 2, Length in bytes: 2.](../../../assets/illustrations/c-arguments/characters-first.png)

**Adam.** I can see a seven on one line and a two on the next. Why is there a zero next to the seven?

**Sammy.** The zero shows the position of the first character. The seven is the character stored there. The next position contains the digit two. We call a sequence of characters like this a string.

**Adam.** How do I know where the string ends?

**Sammy.** C puts a special value at the end. We call it the null character. Look at the condition in the while loop. The loop stops when it reaches that value. It doesn’t print the marker.

## 1:17–2:13 · Keep the leading zero

*Show @image1. A leading zero occupies a position in the string.*

![PowerShell shows .\characters.exe 072 and the output [0] 0, [1] 7, [2] 2, Length in bytes: 3.](../../../assets/illustrations/c-arguments/characters-second.png)

*Place the two runs one above the other. Align the last two digits in each row.*

**Sammy.** Try the same command with a zero in front of the seven. If we were doing a calculation in decimal, would that change the number?

**Adam.** No. But now the length says three.

**Sammy.** Exactly. The string contains three characters. The digit zero you typed is an ordinary character. It’s different from the null character at the end.

**Adam.** So the length here is the number of digits I typed.

**Sammy.** For these decimal digits, yes. It’s counting bytes. Follow the seven. It was at zero and now it’s at one. Some characters in other text take more than one byte.

[Work through the example](../../../start/visitor-snapshot-c/03-desk-number.md) · [Previous episode](870-desk-show.md) · [Next episode](872-desk-summary.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which Sam Lee are you looking for?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Which Sam Lee are you looking for?

**Episode 871** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate a second command-line argument before looking up an order by number.

## 0:00–0:32 · The telephone rings

*Sammy (@image2) phones the Umicom desk from across the room. Sara (@image5) takes the call.*

**Sammy.** Hello, I’m ringing about Sam Lee’s badges. Could you tell me how many you’ve got down for him?

**Sara.** Is that order fifty-one or seventy-two?

**Sammy.** You remembered both of them!

**Sara.** I’ve got the list right in front of me. What I don’t want to do is read the wrong one.

## 0:32–1:17 · Follow the number

*Zoom to @image1. Show the digits 72 arriving in the third position.*

![The second argument converts to 72. The lookup skips order 51 and finds Sam Lee’s order for three.](../../../assets/illustrations/visitor-snapshot/desk-number-start.png)

**Sammy.** Let’s say seventy-two. Where’s that number in the command?

**Sara.** After the filename. Though I can see you’re treating it as text again.

**Sammy.** Yes. The shell gives us the two characters. What do you want to do before looking through the book?

**Sara.** Check they’re both digits and turn them into one number.

**Sammy.** All right. Which entry will you walk past?

**Sara.** Fifty-one. Same name, different request.

## 1:17–1:45 · Confirm the answer

*Switch @image1 to the one matching row. Leave the file closed in the editor.*

![Only order 72 appears with three badges.](../../../assets/illustrations/visitor-snapshot/desk-number-result.png)

**Sara.** Seventy-two, Sam Lee, three badges. Is that the one you wanted?

**Sammy.** It is. What would happen if I said seventy-three instead?

**Sara.** We’d look for it and say it isn’t in this book.

## 1:45–2:08 · Two different replies

*Sara writes 72B beside 73.*

**Sammy.** What about that one?

**Sara.** That’s a different problem. I’d ask you to read the number back to me before I went looking.

**Sammy.** Exactly. A missing order and a typing mistake deserve different replies.

[Work through the example](../../../start/visitor-snapshot-c/03-desk-number.md) · [Previous episode](870-desk-show.md) · [Next episode](872-desk-summary.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Yes, because we’re looking at plain decimal digits. The program counts bytes. In some text a single displayed character can use several bytes. For now, keep both versions of seventy-two. We’ll convert them next.
-->
