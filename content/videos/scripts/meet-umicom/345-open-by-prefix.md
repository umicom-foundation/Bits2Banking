<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/345-open-by-prefix.md

PURPOSE:
Show how to tell a command from a saved name with label-command.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I call a bookmark b and still use Back?

**Episode 345** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the complete argument

*Sara and Sammy look at `label-command.c` on the office monitor.*

**Sara** “Sammy, I want to call this bookmark b because I'm following the value of b through the program. But didn't we use b to go back?”

**Sammy** “We did. Let's look at the request from the program's point of view. If all I get from you is the letter b, how do I know which one you mean?”

## 0:25–1:15 · Read the prefix

*Show [Read the prefix](../../../assets/illustrations/c-workshop/score-series/named-33-trace.svg) on @image1. Point to b in the input check and then to the extra colon in the command.*

**Sara** “You don't. Could we put something in front of it when we want to go back? Then I could still use the letter on its own for the name.”

**Sammy** “Let's put a colon in front of the commands. Our names only contain letters, so there's no way a name can start with that colon. Read the two requests on the screen.”

**Sara** “The first one is just b. The second one's colon b. Can we try them separately before we add them to the viewer?”

## 1:15–2:20 · Compare two arguments

*Show [Compare two arguments](../../../assets/illustrations/c-workshop/score-series/named-33-result.svg) on @image1. Read the two outputs without suggesting that this short example moves a cursor.*

**Sammy** “Yes. Run the first command. You should see the name and the line where we read the numbers. Now run the second one. What's different?”

**Sara** “It says Command, Back. I haven't actually gone anywhere, have I? We haven't told this program where I've been.”

**Sammy** “Exactly. We're checking that we can tell the two requests apart. In the viewer we'll have the earlier visits as well. Then that same command can actually take you back.”

[Follow the written steps](../../../start/computer-to-c/named-marks/33-open-by-prefix.md) · [Previous episode](344-check-the-edition.md) · [Next episode](346-name-on-screen.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I call a bookmark b?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I call a bookmark b?

**Episode 345** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a prefix to distinguish a bookmark request from a navigation command.

## 0:00–0:38 · A single letter

*Adam (@image4) taps a key. Sammy (@image2) is reading the labels on a small stack of photographs.*

**Adam.** Hey Sammy. I’ve just saved the north lift under B and every time I type B you take me back to the door.

**Sammy.** You’ve got me there. How would you know whether I meant go back or show me the photograph I called B?

**Adam.** You could ask me every time.

**Sammy.** Would you be happy answering me every time you wanted to go back?

**Adam.** No. Once was enough.

## 0:38–1:15 · Make the request clear

**Screen shot · Office display**

Load [names-open-by-prefix-desk.png](../../../assets/illustrations/office-video/names-open-by-prefix-desk.png) as @image1.

![The at sign belongs to the request. The name is one letter.](../../../assets/illustrations/office-video/names-open-by-prefix-desk.png)

*Show @image1 on the office monitor. Keep the lowercase b visible in both rows.*

*Sammy (@image2) puts two requests on the monitor. Adam (@image4) points to the extra character.*

**Sammy.** See that sign you use in an email address? What if we agree that whatever comes after it is a name?

**Adam.** So I can keep the letter B if I put that sign in front when I ask for it.

**Sammy.** Yes. And what’s the actual name I’ll look for?

**Adam.** Just the B. The sign tells you what I’m asking you to do.

## 1:15–1:43 · Watch the door

**Screen shot · Full-screen insert**

Load [names-open-by-prefix-result.png](../../../assets/illustrations/office-video/names-open-by-prefix-result.png) as @image1.

![Back and Forward still work after opening a name.](../../../assets/illustrations/office-video/names-open-by-prefix-result.png)

*Cut to @image1 full screen. Pause after Back before revealing Forward.*

*Adam (@image4) follows the three replies with his finger.*

**Adam.** We started at the door. There’s the lift I wanted. Now if I just type B on its own I’m back at the door.

**Sammy.** And can you get to the lift again without typing the name?

**Adam.** Forward. There it is.

## 1:43–2:12 · Try a number

*Sammy (@image2) writes twelve on the back of the lift photograph.*

**Sammy.** Do you think that would work if I named the lift twelve?

**Adam.** You mean the same number as the door?

**Sammy.** Exactly. Try asking for twelve with and without that sign.

**Adam.** I’ll put them on separate lines. Now I know why you wanted the whole request printed beside the answer.

[Work through the example](../../../start/computer-to-c/named-marks/33-open-by-prefix.md) · [Previous episode](344-check-the-edition.md) · [Next episode](346-name-on-screen.md) · [Opening series](index.md)

-->
