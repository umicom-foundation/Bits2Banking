<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/348-named-viewer.md

PURPOSE:
Show how to save two names and use them in a second run with label-session.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I open average after closing the program?

**Episode 348** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the two branches

*Sara and Sammy look at `label-session.c` on the office monitor.*

**Sara** “Sammy, I named the addition and the division. Then I closed the viewer. When I started it again there was nothing there. Where did the names go?”

**Sammy** “The viewer kept them in an array while it was running. If you want them next time, let's save the two entries in a file. Which numbers did you use?”

## 0:25–1:15 · Inspect labels-new.txt

*Show [Inspect labels-new.txt](../../../assets/illustrations/c-workshop/score-series/named-36-trace.svg) on @image1. Read the header and compare each row with the original source.*

**Sara** “Nine for sum and ten for average. I've put them both after the word save. Do I have to put a space either side of the equals sign?”

**Sammy** “Keep each pair together. Leave one space between the pairs. Now press Enter. Check the reply and the exit code before we open anything.”

**Sara** “It says two names saved and the status is zero. I've opened the file. The first line tells me which listing it belongs to. Then there are the two names.”

## 1:15–2:20 · Open a saved name in another run

*Show [Open a saved name in another run](../../../assets/illustrations/c-workshop/score-series/named-36-result.svg) on @image1. Wait for the prompt to return before starting the second command.*

**Sammy** “Close the file and run the program again. This time type open followed by average. Leave the number out. Where will the program get it from?”

**Sara** “From the row we just saved. It says ten and there's the actual division alongside it. Can I still ask for sum after that?”

**Sammy** “Yes. Start another run and use open followed by sum. Check the number and the addition together. You should be able to open either one without saving the file a second time.”

[Follow the written steps](../../../start/computer-to-c/named-marks/36-named-viewer.md) · [Previous episode](347-desk-requests.md) · [Next episode](349-compare-a-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will both names be there in the morning?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will both names be there in the morning?

**Episode 348** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine browsing, naming and saving in a viewer you can close and reopen.

## 0:00–0:32 · Closing time

*Sara (@image5) is about to switch off the monitor. Sammy (@image2) points at the two bookmarks.*

**Sammy.** Are you happy with those two names?

**Sara.** I am. But if I close this down tonight I’ll have to start all over again in the morning.

**Sammy.** Let’s do tomorrow morning now. How would you like to leave the two names for somebody who wasn’t here today?

**Sara.** I’d write them down. Both names and both numbers.

## 0:32–1:00 · Save the handover

**Screen shot · Office display**

Load [names-named-viewer-desk.png](../../../assets/illustrations/office-video/names-named-viewer-desk.png) as @image1.

![Wait for Ready before closing the program.](../../../assets/illustrations/office-video/names-named-viewer-desk.png)

*Show @image1 on the office monitor. Cut from s to the three saved lines.*

*Sammy (@image2) asks Sara (@image5) to press s and wait for the reply.*

**Sammy.** There’s your file. Have a quick look inside it.

**Sara.** Reception, arrival equals twelve and window equals seventeen. That’s all. You haven’t saved the photographs.

**Sammy.** We’ve got those in the guide. Close the program now. Let me have the chair.

**Sara.** Good morning, Sammy. You’re early.

## 1:00–1:32 · Read the list

**Screen shot · Full-screen insert**

Load [names-named-viewer-result.png](../../../assets/illustrations/office-video/names-named-viewer-result.png) as @image1.

![The first question mark checks the empty list. The second checks the file.](../../../assets/illustrations/office-video/names-named-viewer-result.png)

*Cut to @image1 full screen. Reveal the names only after the read.*

*Sammy (@image2) starts the viewer again. Sara (@image5) looks over his shoulder.*

**Sammy.** Good morning. Now if I ask for my bookmarks what have I got?

**Sara.** Nothing. You haven’t read the file yet. Type R on its own, lower case. Now ask again.

**Sammy.** Arrival and window. I’ll open window first.

**Sara.** That’s the north lift. And arrival should give you the west door.

## 1:32–2:10 · Ask about yesterday

*Sammy (@image2) points to the list and then to the picture he just opened.*

**Sammy.** There we are. Now if I go back am I going back to your last visit yesterday or mine this morning?

**Sara.** Yours. I only gave you the names and numbers. I didn’t tell you where I’d been.

**Sammy.** Exactly. Try it and see which picture comes up.

**Sara.** The north lift. And I can close this program and leave you that same list again without having to save anything else.

[Work through the example](../../../start/computer-to-c/named-marks/36-named-viewer.md) · [Previous episode](347-desk-requests.md) · [Opening series](index.md)

[Next episode · Did we both save the same thing?](349-compare-a-pair.md)

-->
