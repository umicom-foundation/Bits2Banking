<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/384-only-this-guide.md

PURPOSE:
Demonstrate the lesson with check-source-name.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why reject two valid line numbers?

**Episode 384** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the first row

*Islam and Sammy look at `check-source-name.c` on the office monitor.*

**Islam** “The numbers nine and ten are both within the program. I opened the saved list and it failed on the very first row. What did I miss?”

**Sammy** “Open wrong-listing.txt. Read the filename above the two entries. Now compare it with average-before.txt, the listing we've been using. Look closely at the word just after the hyphen.”

## 0:25–1:15 · Inspect wrong-listing.txt

*Show [Inspect wrong-listing.txt](../../../assets/illustrations/c-workshop/score-series/fragment-32-trace.svg) on @image1. Underline after in the header and before in the expected name.*

**Islam** “It says after. I've been concentrating on the numbers underneath and I didn't check which version the names were saved against.”

**Sammy** “The reader compares the first row with ORIGINAL_LISTING before accepting any name. The filename differs, so it reports row one and leaves our initially empty table unchanged. A matching filename alone can't prove that the contents are unchanged.”

**Islam** “I also noticed the program finishes with zero. How can that be right when it has just reported a failure?”

## 1:15–2:20 · Locate the rejection

*Show [Locate the rejection](../../../assets/illustrations/c-workshop/score-series/fragment-32-result.svg) on @image1. Compare the reported row with the header.*

**Sammy** “There are two results here. One comes from the reader. The other tells the terminal whether the demonstration finished. Which one reports the bad record?”

**Islam** “The reader returned one. The example printed the details and finished normally. I need to read the labels beside the numbers.”

**Sammy** “Make a separate copy of the input file, correct the first row and change the filename in the call to load_names. Expect status zero, bad row zero and two accepted entries. Keep the original file for comparison.”

[Follow the written steps](../../../start/computer-to-c/partial-names/32-only-this-guide.md) · [Previous episode](383-exact-on-top.md) · [Next episode](385-one-candidate.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which pictures can I show with this guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which pictures can I show with this guide?

**Episode 384** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Filter the menu in place while keeping the original list intact.

## 0:00–0:30 · Getting ready to leave

*Sammy (@image2) finds Islam (@image3) going through a small guide with four slips of paper beside it.*

**Sammy.** Are you taking the small one again?

**Islam.** Yes, but before I walk all the way over there I want to know which of these photographs I can actually show them.

**Sammy.** Good idea. Read the numbers out to me. I’ll check them against the copy you’re taking.

**Islam.** Thirty, seventeen, forty four and nine.

## 0:30–1:04 · Check the guide

**Screen shot · Office display**

Load [find-only-this-guide-desk.png](../../../assets/illustrations/office-video/find-only-this-guide-desk.png) as @image1.

![Only 30 appears in both columns.](../../../assets/illustrations/office-video/find-only-this-guide-desk.png)

*Show @image1 on the office monitor. Point to the matching 30s and leave 42 alone.*

*Sammy (@image2) points to the four photograph numbers in the pocket edition. Islam (@image3) picks up the first slip.*

**Islam.** There’s thirty. And there’s another one marked lift. Why don’t you put that one in as well?

**Sammy.** Which of your four numbers is it?

**Islam.** Forty two. Oh, that’s somebody else’s photograph. I was looking at the caption.

**Sammy.** Exactly. We’ll leave it in the guide. It just isn’t one of the four you asked me to check.

## 1:04–1:38 · Make a shorter menu

**Screen shot · Full-screen insert**

Load [find-only-this-guide-result.png](../../../assets/illustrations/office-video/find-only-this-guide-result.png) as @image1.

![Filtering a menu leaves all four saved names in place.](../../../assets/illustrations/office-video/find-only-this-guide-result.png)

*Cut to @image1 full screen. Compare the first two numbers with the last.*

*Islam (@image3) points to the one remaining label and Sammy (@image2) turns over the three other slips.*

**Islam.** One I can open and three missing. Are those other three still going to be there when I get back?

**Sammy.** Count the bookmarks we’ve got on the desk.

**Islam.** Four. So it’s only the list I’m taking with me that’s shorter.

**Sammy.** That’s right. When you come back, do the search again using the full guide.

## 1:38–2:08 · One more check

*Islam (@image3) picks up the slip marked bay lift.*

**Islam.** If I just asked you for this one, would I get an empty list?

**Sammy.** With that guide, yes. And I’d tell you there was one photograph missing so you’d know the name was right.

**Islam.** Then I’d better borrow the larger copy if I want to show them the window as well.

[Work through the example](../../../start/computer-to-c/partial-names/32-only-this-guide.md) · [Previous episode](383-exact-on-top.md) · [Next episode](385-one-candidate.md) · [Opening series](index.md)

-->
