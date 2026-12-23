<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/249-desk-matches.md

PURPOSE:
Show how to look up one standard I/O function with lookup-io.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If I ask for printf, should fprintf be in the answer?

**Episode 249** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the argument

*Sara and Sammy look at `lookup-io.c` on the office monitor.*

**Sara** “Sammy, I searched for printf. I can see the same letters in fprintf and sprintf. Why did I only get one answer?”

**Sammy** “Let me ask you something first. If you type printf into your C program, which function are you asking the compiler to use?”

## 0:25–1:15 · Compare the whole name

*Show [Compare the whole name](../../../assets/illustrations/c-workshop/score-series/lookup-06-trace.svg) on @image1. Highlight the first letter that prevents an exact match.*

**Sara** “The one called printf. I wouldn't want it picking one of the others. Are we doing that same kind of check here?”

**Sammy** “Yes. For this lookup, once we've converted your request to lowercase, the whole name has to agree. Look at the first letter in fprintf. Where does your search word start?”

**Sara** “One place in from the beginning. It's got an extra f. If I ask for fprintf itself, I should find that one instead.”

## 1:15–2:20 · Read an exact result

*Show [Read an exact result](../../../assets/illustrations/c-workshop/score-series/lookup-06-result.svg) on @image1. Read the output for the shorter word and check the exit status.*

**Sammy** “Try it. Then leave off the last letter of printf and just type print. What do you think the count will be in our list?”

**Sara** “Zero. There's nothing called just print in those nine names. The program still gave me an exit status of zero. I expected an error.”

**Sammy** “You asked a question and got an answer. Now run it without supplying a search word at all. That's a different problem. Look at the exit status this time and see which check produced it.”

[Follow the written steps](../../../start/computer-to-c/lookup/06-desk-matches.md) · [Previous episode](248-sort-the-keys.md) · [Next episode](250-desk-repeats.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we read the original caption back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we read the original caption back?

**Episode 249** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a sorted key to recover every original page and its unchanged caption.

## 0:00–0:36 · The designer calls back

*Islam (@image3) passes Sammy (@image2) a print request and opens the longer guide on the monitor.*

**Islam.** The designer’s happy for us to find all three pictures when we type Lift. There’s just one thing she wants to know.

**Sammy.** Go on.

**Islam.** When we send her the list, can she see which caption was written with the small l? She needs to check it against the original artwork.

**Sammy.** Certainly. Which of these two lists would you like me to read from?

## 0:36–1:14 · Two lists on screen

**Screen shot · Office display**

Load [desk-desk-matches-desk.png](../../../assets/illustrations/office-video/desk-desk-matches-desk.png) as @image1.

![The three lower-case keys lead to differently capitalised original captions.](../../../assets/illustrations/office-video/desk-desk-matches-desk.png)

*Show @image1 on the office monitor. Reveal the original column when Islam opens page 5.*

*Sammy (@image2) covers the original titles with a folder. Islam (@image3) looks at the remaining search keys.*

**Islam.** All three say lift in small letters. I can’t tell from that list.

**Sammy.** What have you got beside the words?

**Islam.** The page numbers.

**Sammy.** Would you open page five and read me the caption just as it appears under the picture?

**Islam.** A small l. There it is. So I use one list to find the page and the other one to read the words back.

## 1:14–1:47 · Bring the print back

**Screen shot · Full-screen insert**

Load [desk-desk-matches-result.png](../../../assets/illustrations/office-video/desk-desk-matches-result.png) as @image1.

![The three matches preserve the original case. Two longer titles stay outside.](../../../assets/illustrations/office-video/desk-desk-matches-result.png)

*Cut to @image1 full screen. Hold on the spelling of picture 42.*

*Sammy (@image2) selects the third result and Islam (@image3) compares it with her sheet.*

**Sammy.** What’s the photograph number on that page?

**Islam.** Forty-two.

**Sammy.** This is why I keep the original guide open. I can give you the picture number and the exact wording. What we’ve done to make it easier to find hasn’t changed the print.

**Islam.** Lovely. The designer can make her own decision about the lettering.

## 1:47–2:12 · Another caller

*Islam (@image3) takes a second slip from the printer.*

**Islam.** While you’ve got that guide open, how many times did we use East entry?

**Sammy.** Before you look it up, which two pages would you expect to see?

**Islam.** Let me check the paper copy first. I’d like to know whether we agree.

[Work through the example](../../../start/computer-to-c/lookup/06-desk-matches.md) · [Previous episode](248-sort-the-keys.md) · [Next episode](250-desk-repeats.md) · [Opening series](index.md)

-->
