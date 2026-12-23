<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/430-choose-a-pair.md

PURPOSE:
Demonstrate the lesson with choose-two-dates.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I try another pair without editing the program?

**Episode 430** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Separate the arguments

*Sara and Sammy look at `choose-two-dates.c` on the office monitor.*

**Sara** “Every time we change the dates in the source we have to compile it again. Can I put both dates after the program name instead?”

**Sammy** “Type the executable name followed by a space, 2024-07-04, another space and 2026-02-27. Before pressing Enter, count the parts of the command. Which part does C put in argv[0] here?”

## 0:25–1:15 · Read the argument positions

*Show [Read the argument positions](../../../assets/illustrations/c-workshop/score-series/calendar-30-trace.svg) on @image1. Mark the two spaces between the three parts.*

**Sara** “The program name is at position zero. That means there are three parts even though I only want to supply two dates.”

**Sammy** “The first argument identifies the program in this example. The two dates are in argv[1] and argv[2]. We check argc before reading either one. Both calls to parse_day must succeed before we calculate the interval.”

**Sara** “If I forget the second date, won't the parser still try to read it when it reaches the condition?”

## 1:15–2:20 · Check the signed result

*Show [Check the signed result](../../../assets/illustrations/c-workshop/score-series/calendar-30-result.svg) on @image1. Swap the two dates without changing the executable.*

**Sammy** “Look at the first part of the condition. The argument count is wrong, so the condition is already true. With a logical OR, does C have to evaluate the rest?”

**Sara** “No. It goes straight to the message. Once I supply both dates it can check their spelling and the calendar.”

**Sammy** “Run the same executable again with the two dates reversed. Expect minus 603. Now leave out the last date. The program should ask for two valid dates and return one without using a missing argument.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/30-choose-a-pair.md) · [Previous episode](429-check-the-gap.md) · [Next episode](431-proof-the-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if we’ve got three prints of the lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if we’ve got three prints of the lift?

**Episode 430** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report how many pictures can actually be compared before offering a pair.

## 0:00–0:29 · Three prints arrive

*Adam (@image4) brings Sammy (@image2) a folder marked Lift. He leaves two prints on the desk and holds on to a third.*

**Sammy.** You look as though you’ve got something you don’t want to show me.

**Adam.** You asked for two pictures of the lift. I’ve got three, but I’ve only got dates on these two.

**Sammy.** What are you planning to do with the one behind your back?

**Adam.** I was hoping you wouldn’t ask.

## 0:29–1:04 · Count the captions

**Screen shot · Office display**

Load [date-choose-a-pair-desk.png](../../../assets/illustrations/office-video/date-choose-a-pair-desk.png) as @image1.

![Ignore a difference in case. Keep the extra word Bay.](../../../assets/illustrations/office-video/date-choose-a-pair-desk.png)

*Show @image1 on the office monitor. Point out the small l and the longer caption.*

*Sammy (@image2) lays all three prints across the desk. Adam (@image4) reads the names.*

**Adam.** This one starts with a small L. The other two start with a capital. I could leave that one out.

**Sammy.** Does changing a capital letter make it a different lift?

**Adam.** No. What about the one that says Bay lift?

**Sammy.** Let’s keep that one separate. That’s a different name altogether. We’ll agree to ignore capital letters for this comparison.

## 1:04–1:46 · Count the dates

**Screen shot · Full-screen insert**

Load [date-choose-a-pair-result.png](../../../assets/illustrations/office-video/date-choose-a-pair-result.png) as @image1.

![Only East entry has exactly two pictures with both dates known.](../../../assets/illustrations/office-video/date-choose-a-pair-result.png)

*Cut to @image1 full screen. Point to both figures for each name.*

*Adam (@image4) places two dated slips underneath the prints.*

**Adam.** Right. Three photographs, two dates. I’ve got enough to compare two pictures.

**Sammy.** You have. Can you tell the photographer you’ve picked the earliest and the latest?

**Adam.** No. For all I know the one without a date could have been taken years before either of those.

**Sammy.** So what would you tell her instead?

**Adam.** Exactly what we’ve got. Three pictures and two dates. Let her tell me which ones she wants.

## 1:46–2:08 · A simpler choice

*Sammy (@image2) opens the folder marked East entry.*

**Sammy.** What have we got here?

**Adam.** Two photographs, both dated. Now I can put one on either side without hiding anything behind my back.

**Sammy.** Good. Put the older one on the left for me, please.

[Work through the example](../../../start/computer-to-c/photo-dates/30-choose-a-pair.md) · [Previous episode](429-check-the-gap.md) · [Next episode](431-proof-the-pair.md) · [Opening series](index.md)

-->
