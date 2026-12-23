<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/336-two-requests.md

PURPOSE:
Show how to list the names before asking for a choice with choose-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I see which names I can actually open?

**Episode 336** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the prompt twice

*Sara and Sammy look at `choose-label.c` on the office monitor.*

**Sara** “Sammy, I can't remember whether you called the last line output or result. Can I see the names you've saved before I start guessing?”

**Sammy** “Let's put the list on the screen as soon as the program starts. Read it through for me. Is either of those names there?”

## 0:25–1:15 · Read the available choices

*Show [Read the available choices](../../../assets/illustrations/c-workshop/score-series/named-24-trace.svg) on @image1. Read both names before asking for output.*

**Sara** “No, it says sum and average. I can see why output wasn't working for me. Could we leave the list there and let me have another go?”

**Sammy** “Yes. The first loop prints the names. The second one waits for your choice. Let's deliberately type output first. What do you see below it?”

**Sara** “Unknown name, then it's asking me again. Do I have to run the whole thing from the beginning to try sum?”

## 1:15–2:20 · Retry an unknown name

*Show [Retry an unknown name](../../../assets/illustrations/c-workshop/score-series/named-24-result.svg) on @image1. At the second prompt type sum and show Line 9 on the terminal.*

**Sammy** “Go ahead and type it at that second prompt. We've still got the same two names in memory. Look at the line number that comes back.”

**Sara** “Nine. That's where we add the three numbers. I like seeing the names first because I know exactly how you've spelt them.”

**Sammy** “Run it once more and choose average straight away. Then try average with a space after it. If you get asked again, compare what you typed with the two names that appeared at the start.”

[Follow the written steps](../../../start/computer-to-c/named-marks/24-two-requests.md) · [Previous episode](335-ask-by-name.md) · [Next episode](337-read-the-header.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I know which bookmarks are still available?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I know which bookmarks are still available?

**Episode 336** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read several requests in one session and show the saved choices without changing them.

## 0:00–0:31 · A blank prompt

*Adam (@image4) sits down while Sammy (@image2) is helping somebody at the next desk.*

**Adam.** Sammy, what was that name you gave the door? Entrance or arrival or something else?

**Sammy.** I think we changed it.

**Adam.** Exactly. Now all I’ve got is a flashing line and I’m supposed to guess what you called it.

**Sammy.** Fair enough. Let’s put the choices on the screen before we ask you for anything.

## 0:31–1:12 · Bring back the list

**Screen shot · Office display**

Load [names-two-requests-desk.png](../../../assets/illustrations/office-video/names-two-requests-desk.png) as @image1.

![The opening list tells the visitor which names to type.](../../../assets/illustrations/office-video/names-two-requests-desk.png)

*Show @image1 on the office monitor. Read the labels before the first prompt.*

*Sammy (@image2) brings the two names up on the monitor. Adam (@image4) reads them aloud.*

**Adam.** West door and window. What happens when I’ve typed a few things and that list disappears off the top?

**Sammy.** What would you type if you wanted to ask a question?

**Adam.** A question mark. Can I use that?

**Sammy.** Yes. Can you think of a reason why it’s a good choice for this particular program?

**Adam.** We can’t put a question mark in a bookmark name. So you’ll know what I’m asking for.

## 1:12–1:43 · An extra reply

**Screen shot · Full-screen insert**

Load [names-two-requests-result.png](../../../assets/illustrations/office-video/names-two-requests-result.png) as @image1.

![A question mark asks for the list without opening a photo.](../../../assets/illustrations/office-video/names-two-requests-result.png)

*Cut to @image1 full screen. Leave time to read the two names.*

*Adam (@image4) types arrival and asks for the list again. Sammy (@image2) points at the two labels.*

**Adam.** There it is. I’m glad you didn’t put another warning underneath the list. I saw you checking for a name just after you checked for the question mark.

**Sammy.** That’s why we’ve got that word continue. I’ve answered your question. I’m ready for you to type something else.

## 1:43–2:12 · Close the desk

*Adam (@image4) chooses window and waits.*

**Adam.** North lift. Lovely. Can I have this exact list back when I come in tomorrow?

**Sammy.** At the moment the two names are written into my program. I think you’d like to choose your own and keep them.

**Adam.** Yes. And I’d rather not have to edit your program every morning.

[Work through the example](../../../start/computer-to-c/named-marks/24-two-requests.md) · [Previous episode](335-ask-by-name.md) · [Next episode](337-read-the-header.md) · [Opening series](index.md)

-->
