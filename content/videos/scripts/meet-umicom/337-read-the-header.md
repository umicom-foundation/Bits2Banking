<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/337-read-the-header.md

PURPOSE:
Show how to read the source name before using a list with names-header.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know which version line 10 belongs to?

**Episode 337** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check the first line

*Islam and Sammy look at `names-header.c` on the office monitor.*

**Islam** “Sammy, have a look at these two files. They've both got sum on nine and average on ten. As far as I can see they're exactly the same.”

**Sammy** “Cover up the two entries for a second. Read the very first line of each file. Which version of the program does the one on the right refer to?”

## 0:25–1:15 · Compare the two headers

*Show [Compare the two headers](../../../assets/illustrations/c-workshop/score-series/named-25-trace.svg) on @image1. Cover the matching entries and read the filenames at the top.*

**Islam** “The one after the edit. That's where we put an empty line above the addition. Oh, ten would take me to the sum in that version.”

**Sammy** “Exactly. This time we're keeping numbers for one particular listing. Let's agree to put the name of that listing at the top. What do you want the reader to check first?”

**Islam** “I'd want it to check we're talking about the same file before it starts giving me line numbers. What does it do with the second list?”

## 1:15–2:20 · Check the first physical row

*Show [Check the first physical row](../../../assets/illustrations/c-workshop/score-series/named-25-result.svg) on @image1. Point to the count for the first file and the failed header for the second.*

**Sammy** “Read the reply. Check row one. It's stopped at the header. We haven't even tried to use the sum or the average yet.”

**Islam** “Suppose I edited the original and saved it under the same name. The words at the top would still agree. Would this check catch that?”

**Sammy** “No. That's a limit of using a name. Keep the original unchanged. We'll come back to this and compare the actual statements when we open a shorter version.”

[Follow the written steps](../../../start/computer-to-c/named-marks/25-read-the-header.md) · [Previous episode](336-two-requests.md) · [Next episode](338-problem-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which desk sent me this list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which desk sent me this list?

**Episode 337** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check one file heading and distinguish two guides with the same photograph number.

## 0:00–0:33 · Two identical slips

*Islam (@image3) gives Sammy (@image2) two notes from different offices. He reads the bottom lines aloud.*

**Sammy.** Window, seventeen. Window, seventeen. You’ve given me the same one twice.

**Islam.** Have another look. I picked one up at reception and the other in the studio.

**Sammy.** That’s interesting. What would I get if I asked for seventeen in the studio?

**Islam.** The mixing desk. I know because I took that photograph. It was standing next to the window.

## 0:33–1:05 · Read the heading

**Screen shot · Office display**

Load [names-read-the-header-desk.png](../../../assets/illustrations/office-video/names-read-the-header-desk.png) as @image1.

![The same number can identify different pictures in different guides.](../../../assets/illustrations/office-video/names-read-the-header-desk.png)

*Show @image1 on the office monitor. Uncover the top lines together.*

*Sammy (@image2) uncovers the first line of each file while Islam (@image3) covers the photograph numbers.*

**Sammy.** All right. Now can I tell which one belongs here?

**Islam.** Yes. It’s written across the top. I thought you might put the name on every single line.

**Sammy.** We could. But this whole list is for one guide. I can check the first line before I start putting any cards on the desk.

## 1:05–1:43 · Check only what you read

**Screen shot · Full-screen insert**

Load [names-read-the-header-result.png](../../../assets/illustrations/office-video/names-read-the-header-result.png) as @image1.

![The heading in desk-letter.txt is correct. Its third line ends with 17B.](../../../assets/illustrations/office-video/names-read-the-header-result.png)

*Cut to @image1 full screen. Compare the two heading checks. Now uncover the third file one line at a time.*

*Islam (@image3) brings up a third file and points to the heading.*

**Islam.** This one says reception as well. Are you happy to give that one to the visitors?

**Sammy.** I’ve only read the first line. If you gave me a book with the right title on the cover, would you expect me to say every page was right?

**Islam.** No. And I happen to know there’s something wrong with the number on the third line.

## 1:43–2:14 · Make a prediction

*Sammy (@image2) closes the first file and leaves the third one on screen.*

**Sammy.** Will this little program find that mistake?

**Islam.** No. It stops too soon. We’re going to have to read the rest of the file.

**Sammy.** Exactly. Let’s find out how far we get.

**Islam.** Before we do, I’m going to put these two back in their own folders. I’d rather find the right picture the first time.

[Work through the example](../../../start/computer-to-c/named-marks/25-read-the-header.md) · [Previous episode](336-two-requests.md) · [Next episode](338-problem-line.md) · [Opening series](index.md)

-->
