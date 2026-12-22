<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/847-slip-bytes.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 847 · How is the integer stored?

[Step 3 · Save one value and reopen the file](../../../start/visitor-slip-c/03-slip-bytes.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how is the integer stored?”

**Sammy** “The decimal format produces printable digits. A newline terminates the line.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (!out) { puts("Cannot create score.txt"); return 1; }
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
~~~

**Sammy** “If the program refuses to create the file, keep it and use a fresh folder.”

## 1:00–1:40 · Work through the example

**Sammy** “In a fresh directory, run the program and open the text file in an editor.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

## 1:40–2:10 · Check the answer

**Sara** “You see 72 on one line. The file contains its decimal representation.”

**Sammy** “Here’s a question for the next step. Why close before reopening?”

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/03-slip-bytes.md) on screen.*

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can seven characters take ten bytes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can seven characters take ten bytes?

**Episode 847** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count stored bytes and line feeds, then distinguish a normal end from a read error.

## 0:00–0:29 · A wager on paper

*Sara (@image5) hands Sammy (@image2) a slip at the Umicom office. Cover the terminal.*

**Sara.** Before you open that file, tell me how many bytes you think are in there.

**Sammy.** You’ve already looked, haven’t you?

**Sara.** I counted seven. The computer made it ten. I’d actually like to know which three I’ve missed.

**Sammy.** All right, lend me your pen.

## 0:29–1:18 · Count where the pen moves

*Put the boxes on @image1. Reveal the LF label on each row as the pen reaches it.*

![The order takes three bytes, the name five and the quantity two, including the line feeds.](../../../assets/illustrations/visitor-slip/slip-bytes-start.png)

**Sammy.** Four, one. Now write Dana. Why did you move your hand down?

**Sara.** Because you told me to put the name on the next line.

**Sammy.** And how’s the computer going to know that tomorrow?

**Sara.** It needs something after the one. Is that what LF stands for?

**Sammy.** Line feed. There’s one after the name as well. And after the two.

**Sara.** Even though there’s nothing else to write?

**Sammy.** Yes. We agreed to finish every field.

## 1:18–1:45 · Let C count

*Switch @image1 to the two totals. Let Sara finish the count before revealing the bottom line.*

![The program counts ten bytes, three of which are line feeds.](../../../assets/illustrations/visitor-slip/slip-bytes-result.png)

**Sara.** Ten bytes, three line feeds. Are there thirteen altogether then?

**Sammy.** Point to the three you marked on the paper. Have we counted them once already?

**Sara.** Yes. They’re included in the ten.

## 1:45–2:09 · Try another name

*Sammy writes Sam Lee beneath Dana and hands the pen back.*

**Sammy.** Now put Sam Lee there instead. Seven characters in the name, including the space.

**Sara.** That’s three more than Dana. Now I really do have thirteen.

**Sammy.** And you worked it out without opening the file.

[Work through the example](../../../start/visitor-slip-c/03-slip-bytes.md) · [Previous episode](846-slip-open.md) · [Next episode](848-slip-exact.md) · [Opening series](index.md)

-->
