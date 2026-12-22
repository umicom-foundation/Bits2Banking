<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/64-yesterdays-rule.md

PURPOSE:
Demonstrate the worked example in 14h-rebuild-the-right-file.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did my correction make no difference?

**Episode 64** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Rebuild the object that changed

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, I’ve changed the comparison, saved the file, built the program again and it still accepts a hundred. What have I missed?”

**Sammy** “Before we look at the command, show me your change. Good. You’ve kept the original. Let’s put the two versions next to each other. Which one would accept exactly a hundred?”

## 0:25–1:15 · Which rule includes 100?

*Show [Which rule includes 100?](../../../assets/illustrations/c-workshop/score-series/14h-trace.svg) on @image1. Move between the two upper limits. Keep 100 visible.*

**Islam** “The one with the equals sign. In my copy a hundred is too high. I’ve called that file strict dot c.”

**Sammy** “Now have a look at the line you used to make the executable. It starts with the object for the caller. What’s the name of the second object?”

**Islam** “Score dot o. Oh, that came from the original. I’ve been looking at the copy in the editor and linking the original every time.”

## 1:15–2:20 · One caller and two executables

*Show [One caller and two executables](../../../assets/illustrations/c-workshop/score-series/14h-result.svg) on @image1. Underline the one object name that changes between the two links.*

**Sammy** “Let’s compile your copy and give its object a different name. We’ll keep the caller exactly as it is. This time we can run the two programs one after the other.”

**Islam** “One for the original, zero for the copy. If I’d tried seventy-two, I wouldn’t have noticed any difference.”

**Sammy** “Quite right. A hundred tells us something that seventy-two can’t. Keep both versions for a moment. I’d like you to see how we can make the computer point out that particular mistake for us.”

[Follow the written steps](../../../start/computer-to-c/14h-rebuild-the-right-file.md) · [Previous episode](63-missing-object.md) · [Next episode](65-one-pixel-out.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why is it still using yesterday’s width limit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is it still using yesterday’s width limit?

**Episode 64** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify the object that must change after an edit.

## 0:00–0:30 · The same answer again

*@image3 brings a narrow page proof to @image2. @image4 is working at the terminal.*

**Islam.** Sammy, I'm allowed nine hundred pixels for this page. I asked Adam to tell me if this picture is too wide.

**Adam.** It's nine hundred and one. I changed the limit. I've even made a new program. And it still gives me two margins.

**Sammy.** Show me what you changed. Let's start with the two files.

## 0:30–1:18 · Check the two copies

**Screen shot · Office display**

Load [frame-revisions.png](../../../assets/illustrations/office-video/frame-revisions.png) as @image1.

![The second source changes the upper bound from 1280 to 900.](../../../assets/illustrations/office-video/frame-revisions.png)

*Display @image1. @image2 follows the two limits. @image4 points to the new source name.*

**Adam.** I kept the original for the big screen. I saved a copy as narrow dot c and changed the limit to nine hundred.

**Sammy.** That's sensible. We're just checking whether Islam can use the picture. The big screen hasn't changed. What did you call the new object?

**Adam.** The new program is called original.

**Sammy.** I know what you called the program. What did you call the object you made from narrow dot c?

**Adam.** Just a minute. I don't think I made one.

**Islam.** So which rule did I get?

## 1:18–2:08 · Compare link inputs

**Screen shot · Full-screen insert**

Load [frame-relink.png](../../../assets/illustrations/office-video/frame-relink.png) as @image1.

![One caller linked with two rule objects gives two different outcomes at width 901.](../../../assets/illustrations/office-video/frame-relink.png)

*Replace @image1 with the table. @image3 reads across the two rows and @image2 marks the repeated caller.*

**Sammy.** You got the one in frame dot o. That's the object Adam linked with the report. It still has the original instructions.

**Adam.** Even though I saved the new source?

**Sammy.** Yes. The linker used the two objects you named. Let's compile your second file and give the new object its own name.

**Adam.** Narrow dot o. Now I can use the same report and give it this object instead.

**Islam.** There. Check the picture width. That's what I was expecting.

**Sammy.** And have a look at the name of the caller. Same one in both rows.

## 2:08–2:38 · Keep the original

*@image3 sets the two proofs side by side. @image4 points to the unchanged executable.*

**Islam.** Can I still use the first program for the big screen?

**Adam.** Yes. I've kept both.

**Sammy.** Good. Now, before we use either one, I want to know something. If the picture's exactly the width you're allowed, what should happen?

**Islam.** It should fit. Right up to the edge.

[Work through the example](../../../start/computer-to-c/14h-rebuild-the-right-file.md) · [Previous episode](63-missing-object.md) · [Next episode](65-one-pixel-out.md) · [Opening series](index.md)

-->
