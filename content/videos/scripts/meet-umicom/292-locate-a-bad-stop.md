<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/292-locate-a-bad-stop.md

PURPOSE:
Show how to report the row with the invalid request with request-error.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does row two mean line two in the C program?

**Episode 292** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count rows in the input file

*Adam and Sammy look at `request-error.c` on the office monitor.*

**Adam** “Sammy, the message says row two. I've opened the C file at line two and there's absolutely nothing on it. Where am I supposed to look?”

**Sammy** “Read the first word of the message again. It says Request. Open the short file you passed on the command line and tell me what's on its first row.”

## 0:25–1:15 · Locate the error

*Show [Locate the error](../../../assets/illustrations/c-workshop/score-series/mark-21-trace.svg) on @image1. Point to the x in the second row of the request file.*

**Adam** “Nine. That's the line where we add the three numbers. On the second row I've got ten with an x stuck on the end. Is that what it's picked up?”

**Sammy** “Yes. There are two numbers we need to keep apart. One tells us where we are in the request file. The other tells us which source line we'd like to see.”

**Adam** “So we can report the second row even though we haven't managed to get a valid line number out of it. Does it carry on and accept eleven?”

## 1:15–2:20 · Compare two requests

*Show [Compare two requests](../../../assets/illustrations/c-workshop/score-series/mark-21-result.svg) on @image1. Replace only the filename and read the accepted count.*

**Sammy** “This reader stops at the first bad request. Check the exit code while that result is still on the screen. Now give it the other file, the one called calculation.”

**Adam** “The middle row there is just ten. Now I've got three requests. So I didn't need to change a single line of the program I was reading.”

**Sammy** “Exactly. When you get a message like this, start with the file named in the command. Count down to the row in the message and check the whole entry.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/21-locate-a-bad-stop.md) · [Previous episode](291-read-the-walk.md) · [Next episode](293-eight-stops.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do you mean stop three or line three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do you mean stop three or line three?

**Episode 292** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report a file line precisely when a route has a heading or a missing stop.

## 0:00–0:30 · Two pencils

*Sara (@image5) calls over to Sammy (@image2) from the other side of the office.*

**Sara.** Sammy, I’ve found the problem with the walk. Can you change the third one for me?

**Sammy.** The third one? Are you sure? I’ve got forty two in front of me and that looks fine.

**Sara.** Forty two? I’m looking at seventeen with a B on the end. Where are you counting from?

## 0:30–1:05 · Count together

**Screen shot · Office display**

Load [saved-locate-a-bad-stop-desk.png](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-desk.png) as @image1.

![The heading adds one line before the first stop.](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-desk.png)

*Show @image1 on the office monitor. Move across from 17B to stop 3.*

*Sammy (@image2) puts the file on the big screen. Sara (@image5) numbers the stops beside it.*

**Sammy.** First line says reception. Second line is twelve. Third line is forty two.

**Sara.** There we are. I started counting at twelve because that’s where we meet everybody. I should have said the third stop.

**Sammy.** And if you’re telling somebody which line to correct in the file?

**Sara.** Line four. I nearly had you changing a perfectly good number.

## 1:05–1:35 · An empty walk

**Screen shot · Full-screen insert**

Load [saved-locate-a-bad-stop-result.png](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-result.png) as @image1.

![The files report lines four, two and no error respectively.](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-result.png)

*Cut to @image1 full screen. Point to line two when Sara asks about the empty walk.*

*Sara (@image5) opens the short file. Sammy (@image2) points just below the guide name.*

**Sara.** This one just says reception. How can it complain about line two when I haven’t typed anything there?

**Sammy.** Let me put the cursor where I want you to type your first stop.

**Sara.** Right, you’re telling me where to put the missing information. That makes sense.

## 1:35–2:16 · Agree on the label

*Sammy (@image2) turns the sheet around so both can read it.*

**Sammy.** If the file won’t open at all, which line would you put in the message?

**Sara.** I wouldn’t pick one. I’d ask you to check the file first. And I promise to say which one I mean next time.

**Sammy.** What would you write on the correction slip now?

**Sara.** The name of the file, line four, and the number exactly as I found it. I’ll check the right number with the photographer before I change it.

[Work through the example](../../../start/computer-to-c/bookmarks/21-locate-a-bad-stop.md) · [Previous episode](291-read-the-walk.md) · [Next episode](293-eight-stops.md) · [Opening series](index.md)

-->
