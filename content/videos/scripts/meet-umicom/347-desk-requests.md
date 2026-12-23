<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/347-desk-requests.md

PURPOSE:
Show how to use a name in an interactive source viewer with named-browser.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I save the line I am on and come back to it by name?

**Episode 347** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow one request at a time

*Adam and Sammy look at `named-browser.c` on the office monitor.*

**Adam** “Sammy, can I do all of this without closing the program? I want to find the addition, give it a name, go somewhere else and come back to it.”

**Sammy** “Start the viewer. Type nine and press Enter. There's the addition. Now put a plus sign in front of the word sum and press Enter again.”

## 0:25–1:15 · Type one command per line

*Show [Type one command per line](../../../assets/illustrations/c-workshop/score-series/named-35-trace.svg) on @image1. Point to the plus sign on the first use of sum.*

**Adam** “It's printed the addition twice. Have I just put the same line into the history twice?”

**Sammy** “No. The first request took us there. The second saved a name for the line we were already reading. Now type ten and tell me what you see.”

**Adam** “The division. So if I want the addition again, do I put the plus sign in front of sum like I did the first time?”

## 1:15–2:20 · Read the selected output

*Show [Read the selected output](../../../assets/illustrations/c-workshop/score-series/named-35-result.svg) on @image1. Contrast the repeated display after naming with the move when reopening sum.*

**Sammy** “Leave it off this time. The plus sign means give this line a name. The word on its own means open the line I named earlier. Try it.”

**Adam** “There's nine again. If I type colon b now, I should go back to ten. Yes, there's the division. What if I try to give this one the name sum as well?”

**Sammy** “Try it before you quit. You should see Request refused. Ask for sum again and check it still goes to nine. When you've finished, type colon q and press Enter.”

[Follow the written steps](../../../start/computer-to-c/named-marks/35-desk-requests.md) · [Previous episode](346-name-on-screen.md) · [Next episode](348-named-viewer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I still go forward after a typing mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I still go forward after a typing mistake?

**Episode 347** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Handle complete commands in a loop while preserving the last successful visit.

## 0:00–0:35 · A rehearsal

*Sara (@image5) stands by the office monitor. Sammy (@image2) has the keyboard.*

**Sara.** Let me have a go before everybody gets here. I want the west door first and then the picture of the lift.

**Sammy.** Here you are. Give them both a name while you’ve got them up.

**Sara.** Twelve, arrival. Seventeen, window. Now let me go back to the door.

**Sammy.** Right. When you want the lift again how are you going to get there?

## 0:35–1:09 · Follow the typing

**Screen shot · Office display**

Load [names-desk-requests-desk.png](../../../assets/illustrations/office-video/names-desk-requests-desk.png) as @image1.

![Compare the two spellings before pressing Enter.](../../../assets/illustrations/office-video/names-desk-requests-desk.png)

*Show @image1 on the office monitor. Show exactly where the second o is missing.*

*Sara (@image5) leans towards the screen and points to the request after Back.*

**Sara.** I’m going to ask for window. Hang on, I’ve missed out the second O.

**Sammy.** Leave it like that. Press Enter and see what happens.

**Sara.** Unknown name. Have I lost my place now?

**Sammy.** Where were you just before you made the mistake?

**Sara.** Back at the door. I should still have the lift in front of me.

## 1:09–1:41 · Use Forward

**Screen shot · Full-screen insert**

Load [names-desk-requests-result.png](../../../assets/illustrations/office-video/names-desk-requests-result.png) as @image1.

![A typing error leaves the forward visit available.](../../../assets/illustrations/office-video/names-desk-requests-result.png)

*Cut to @image1 full screen. Pause before revealing page three.*

*Sammy (@image2) points to the single letter f. Sara (@image5) presses Enter.*

**Sara.** That’s a relief. There it is. Page three.

**Sammy.** If we’d treated your spelling mistake as a visit we might have lost that way forward. Now you’re there, how can you check what you actually called it?

**Sara.** Question mark. Window. Yes, I put the O in when I saved it.

## 1:41–2:11 · Practise the opening

*Sara (@image5) types the first name without looking at the numbers.*

**Sara.** Arrival. We’re at the door. I think I can do that again in front of everybody.

**Sammy.** Just leave the program open for the moment. When you close this one the names go with it.

**Sara.** Then before I go home, please show me how to keep the names as well as the pictures.

[Work through the example](../../../start/computer-to-c/named-marks/35-desk-requests.md) · [Previous episode](346-name-on-screen.md) · [Next episode](348-named-viewer.md) · [Opening series](index.md)

-->
