<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/182-new-copy.md

PURPOSE:
Show how to create a new file without replacing an earlier one with new-score-file.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if I run the writer twice?

**Episode 182** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the mode letters

*Adam and Sammy look at `new-score-file.c` on the office monitor.*

**Adam** “Sammy, the first time I ran it, it worked. I've pressed the same key again and now it says it can't create the file. I haven't changed a single line.”

**Sammy** “Good. Leave that message there. Have a look in the folder. What's in there now that wasn't there before the first run?”

## 0:25–1:15 · Check before opening

*Show [Check before opening](../../../assets/illustrations/c-workshop/score-series/edit-18-trace.svg) on @image1. Point to the x at the end of the mode.*

**Adam** “There's first-copy.csv. I can open it and see the three scores. Is the program trying to make another one with exactly the same name?”

**Sammy** “It is. Look at the three letters in the call that opens the file. The last one's an x. We're asking to create a new file only if that name is available.”

**Adam** “So the second time round, the file I made a minute ago is stopping me. If I'd changed one of the scores, would that first file still be there?”

## 1:15–2:20 · Compare both attempts

*Show [Compare both attempts](../../../assets/illustrations/c-workshop/score-series/edit-18-result.svg) on @image1. Keep the earlier file in place while repeating the command.*

**Sammy** “Yes, with the original values. We haven't opened it for writing on this attempt. Let's check the last row in the editor and then look at the status in the terminal.”

**Adam** “The last row's still the same. The status says two. Does two always mean there's a file there already?”

**Sammy** “No. It tells us the file operation failed in this program. If it happened on the first attempt, I'd also check the folder and whether we can create a file there.”

[Follow the written steps](../../../start/computer-to-c/editing/18-new-copy.md) · [Previous episode](181-proof-copy.md) · [Next episode](183-read-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if that file already exists?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if that file already exists?

**Episode 182** · Target 2:35 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a separate edition and check both writing and closing.

## 0:00–0:33 · An ordinary file name

*Adam (@image4) is typing a name when Sammy (@image2) holds up a printout.*

**Adam.** I’ll call it final.

**Sammy.** Before you do, come and look at this folder.

**Adam.** Final, final two, final three. Who’s done that?

**Islam.** Probably all three of us. And one of those is the one the printer’s already got.

**Sammy.** Which is why I’d quite like the program to stop me if I choose a name that’s already in use.

## 0:33–1:15 · Two names on the desk

**Screen shot · Office display**

Load [caption-new-copy-desk.png](../../../assets/illustrations/office-video/caption-new-copy-desk.png) as @image1.

![The first label changes only in the new file.](../../../assets/illustrations/office-video/caption-new-copy-desk.png)

*Show @image1 on the office monitor. Point to the two names before showing the first changed row.*

*Sammy (@image2) puts the input on the left and an empty sheet on the right.*

**Sammy.** Read me the name on the left.

**Adam.** Exhibit. That’s the original.

**Sammy.** Good. The new one’s going to be called print one. Before we put anything in it we ask the computer to create a new file. See the little x on the end of the mode?

**Adam.** What does that do?

**Sammy.** It tells the library we’re using to refuse the request if that name is already there.

**Islam.** Let’s try it twice then.

## 1:15–2:15 · An expected refusal

**Screen shot · Full-screen insert**

Load [caption-new-copy-result.png](../../../assets/illustrations/office-video/caption-new-copy-result.png) as @image1.

![Exclusive creation refuses the second request for the same output name.](../../../assets/illustrations/office-video/caption-new-copy-result.png)

*Cut to @image1 full screen. Keep yesterday’s proof beside the second message.*

*Adam (@image4) repeats the command with the same name.*

**Adam.** First one worked. Second one says it can’t create the copy. Is that what we wanted?

**Sammy.** Exactly. You’ve just protected the first one. Now does that message always mean there’s a file there?

**Islam.** It could be a folder we can’t write to.

**Sammy.** Right. So we check. And if we got as far as writing, we’d also have to check the last part, when we close the file.

**Adam.** Even if it’s already told you it’s written a line?

**Sammy.** Yes. Some of the writing may have been held back to go out together. If there’s a problem at the end, I don’t want to tell you it’s ready.

## 2:15–2:35 · One more look

*Islam (@image3) points at the file on screen.*

**Islam.** I can see the name. Can I send it?

**Sammy.** Give me one more minute. I’d like to open the copy we’re actually going to give him and read it back.

[Work through the example](../../../start/computer-to-c/editing/18-new-copy.md) · [Previous episode](181-proof-copy.md) · [Next episode](183-read-back.md) · [Opening series](index.md)

-->
