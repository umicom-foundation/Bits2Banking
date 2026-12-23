<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/423-ask-for-a-day.md

PURPOSE:
Demonstrate the lesson with enter-calendar-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if I type one extra character?

**Episode 423** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the available bytes

*Islam and Sammy look at `enter-calendar-day.c` on the office monitor.*

**Islam** “I can type a date at the keyboard now. If I put an extra character at the end, will the program quietly use the first ten?”

**Sammy** “Count the characters in 2024-02-29. Add one place for the terminating zero. Look at the size of text in the program. Where is the Enter key handled when the array already holds ten characters?”

## 0:25–1:15 · Allow for the terminator

*Show [Allow for the terminator](../../../assets/illustrations/c-workshop/score-series/calendar-23-trace.svg) on @image1. Count the ten typed characters and reserve the last byte.*

**Islam** “I can see the space for the terminating zero. I thought I'd need another place for the newline, as I would with some other input functions.”

**Sammy** “The earlier read_line function consumes the line ending separately. If another ordinary byte arrives after the ten characters, it rejects the line. The date parser runs only after a complete line has been accepted.”

**Islam** “How can I tell whether the reader stopped because the line was too long or because the date was impossible?”

## 1:15–2:20 · Read the converted fields

*Show [Read the converted fields](../../../assets/illustrations/c-workshop/score-series/calendar-23-result.svg) on @image1. Compare 02 on input with the integer 2 on output.*

**Sammy** “The displayed message is the same in this small example. Follow the two tests inside the condition. Which function gets a chance to run when the reader has already rejected the input?”

**Islam** “The date parser is skipped. I'd inspect the reader's status first if I needed a more specific message.”

**Sammy** “Run the program again with 2024-02-29x. You should see Check date and an exit status of one. Try 2024-02-30 as well. This one fits in the array but fails the calendar check.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/23-ask-for-a-day.md) · [Previous episode](422-date-order-copy.md) · [Next episode](424-visit-viewer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I try the date again without starting over?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I try the date again without starting over?

**Episode 423** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a complete line, explain a mistake and wait for the next request.

## 0:00–0:34 · Another attempt

*Adam (@image4) has a hand on the mouse. Sammy (@image2) watches him close the terminal.*

**Sammy.** What did you close it for?

**Adam.** I put the wrong date in. I’m going to run it again.

**Sammy.** How many times have you done that?

**Adam.** I’m not telling you. Every time I get it wrong I have to find the command again.

**Sammy.** Leave the terminal open this time. Let’s see if we can save you a bit of work.

## 0:34–1:10 · A second question

**Screen shot · Office display**

Load [date-ask-for-a-day-desk.png](../../../assets/illustrations/office-video/date-ask-for-a-day-desk.png) as @image1.

![A rejected date leaves the reader ready for another line.](../../../assets/illustrations/office-video/date-ask-for-a-day-desk.png)

*Show @image1 on the office monitor. Pause after each reply before revealing the next line.*

*Sammy (@image2) types the last day of April incorrectly. Adam (@image4) reads the reply.*

**Adam.** Check day. That’s what I was getting. What do I press now?

**Sammy.** Just type the date you meant. I’ve put the question inside a loop. If I can’t use your last answer, I go straight back and wait for another one.

**Adam.** So I can leave the program running while I look at the diary?

**Sammy.** Of course. Take your time.

## 1:10–1:44 · Read it back

**Screen shot · Full-screen insert**

Load [date-ask-for-a-day-result.png](../../../assets/illustrations/office-video/date-ask-for-a-day-result.png) as @image1.

![An empty line ends the conversation.](../../../assets/illustrations/office-video/date-ask-for-a-day-result.png)

*Cut to @image1 full screen. Trace the two routes back to the question.*

*Adam (@image4) types a short month, then the full date.*

**Adam.** It didn’t like the single four. I’ll put the zero back. There it is. Accepted.

**Sammy.** Does the date on the screen agree with the slip in your hand?

**Adam.** Yes. What happens tomorrow if I want to look up another one?

**Sammy.** You can do it right now. I’m still waiting for the next line.

## 1:44–2:09 · An empty line

*Adam (@image4) presses Enter without typing.*

**Adam.** Oh, it’s finished.

**Sammy.** That’s the one answer we agreed would mean you’d had enough.

**Adam.** In that case, can you get it to give me the photographs next time, before I press Enter on its own?

**Sammy.** Yes. Bring the printed guide with you.

[Work through the example](../../../start/computer-to-c/photo-dates/23-ask-for-a-day.md) · [Previous episode](422-date-order-copy.md) · [Next episode](424-visit-viewer.md) · [Opening series](index.md)

-->
