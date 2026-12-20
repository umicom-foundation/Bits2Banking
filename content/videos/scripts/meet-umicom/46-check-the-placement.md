<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/46-check-the-placement.md

PURPOSE:
Film a conversation about the question “Can we check the layout before we record?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we check the layout before we record?

**Episode 46** · Target 2:39 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Run the frame checker and verify its output against two source images.

## 0:00–0:29 · Keep the prediction hidden

*@image2 joins @image3 at the editing desk. @image5 folds her original sketch so the numbers are hidden. @image4 has the two pictures open beside the terminal.*

**Sammy.** Sara, have you still got the measurements you worked out for us?

**Sara.** They're here. I'm not showing you until you've run the program.

**Sammy.** Fair enough. Islam, let's try the report first. What should we get?

**Islam.** That picture's already the size of our frame. If you give me any margins at all, we've got a problem.

## 0:29–1:16 · Start with a known answer

**Screen shot · Terminal**

Load [frame-terminal.png](../../../assets/illustrations/office-video/frame-terminal.png) as @image1.

![The first terminal run shows zero on all four sides and exit status zero.](../../../assets/illustrations/office-video/frame-terminal.png)

*Zoom to @image1 on the terminal. @image3 points to the less-than sign. Reveal the output and hold for three seconds before showing the status.*

**Adam.** Is that little arrow pointing at the name of the program?

**Sammy.** That's a less-than sign. In this command it tells the shell to open the picture on the right and feed its contents to the program.

**Islam.** Let's see what it gives us.

*Hold on the four margins.*

**Sara.** All zeros. What about that zero on a line by itself?

**Sammy.** That's the answer to a different question. I asked the shell how the program finished. Zero here means it finished successfully.

**Adam.** So we should still get that last zero with the other picture.

## 1:16–2:11 · Check the sums independently

**Screen shot · Full-screen insert**

Load [frame-result.png](../../../assets/illustrations/office-video/frame-result.png) as @image1.

![The second run reports left and right 190, top 148 and bottom 149.](../../../assets/illustrations/office-video/frame-result.png)

*Change @image1 to the grid run. @image5 opens her sketch. Cover the calculations while @image4 checks across and @image3 checks down, then reveal both.*

**Sammy.** Let's find out. Same program, different file. Sara, read me yours before I show you the result.

**Sara.** A hundred and ninety on the left and right. A hundred and forty-eight above it and a hundred and forty-nine underneath.

**Islam.** Exactly what we've got. And I checked the status. Still zero.

**Sammy.** Adam, do the width for me.

**Adam.** Nine hundred plus the two sides. Twelve hundred and eighty.

**Sammy.** Islam, the height?

**Islam.** Four hundred and twenty-three and a hundred and forty-eight gives me five hundred and seventy-one. Add a hundred and forty-nine and we're back to seven hundred and twenty.

**Sammy.** Lovely. Now we can put the diagram in.

## 2:11–2:39 · Use the answer in the editor

*@image3 places the original grid at the calculated position. @image5 brings the original print back into shot beside the monitor.*

**Sara.** And the letters still look the same. Did the program save a second picture anywhere?

**Sammy.** No. It gave us the measurements. Islam did the placing. Now try this at home. Give the program just twenty-three bytes of that picture. What would you want it to tell you before you trusted a single one of those numbers?

[Work through the example](../../../start/computer-to-c/riscv64/16-run-the-frame-check.md) · [Previous episode](45-print-the-margin.md) · [Try the boundary cases](../../../simple-steps/check-frame-results.md) · [Opening series](index.md)

[Next episode · Check the short input](47-one-byte-short.md)
