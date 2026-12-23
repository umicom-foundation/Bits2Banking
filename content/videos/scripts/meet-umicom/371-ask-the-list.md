<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/371-ask-the-list.md

PURPOSE:
Demonstrate the lesson with ask-fragment.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I change the search without recompiling?

**Episode 371** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Prepare a keyboard request

*Islam and Sammy look at `ask-fragment.c` on the office monitor.*

**Islam** “Every time we change the word we're looking for, we save the program and compile it again. Can I just type the letters when it runs?”

**Sammy** “Save the two names in the program as before. This time leave the request out of the source. When you see Search term?, type PUT and press Enter. Which names do you expect to see?”

## 0:25–1:15 · Enter a term in the terminal

*Show [Enter a term in the terminal](../../../assets/illustrations/c-workshop/score-series/fragment-19-trace.svg) on @image1. Type PUT without changing the saved file.*

**Islam** “I'd expect input and output. I'm using capital letters this time to see whether our earlier conversion is actually being used.”

**Sammy** “read_line reads into the text array. We check its result before using that text. Then search_key prepares a lowercase key. Only after both steps succeed do we ask for matching names and display their row numbers.”

**Islam** “Where does the program put the uppercase letters? I can see two different arrays near the top.”

## 1:15–2:20 · Compare the two names

*Show [Compare the two names](../../../assets/illustrations/c-workshop/score-series/fragment-19-result.svg) on @image1. Point to the row numbers and the final total.*

**Sammy** “One holds the line you typed. The other receives the checked key. Put a finger on the argument passed to the search. Which version does it receive?”

**Islam** “It gets the lowercase one. Now I can try the same program with another word without opening my editor again.”

**Sammy** “Run the same executable again and type out. Expect one result. Next enter in put. The program reports No usable term and returns one. A valid search with no match prints a count of zero instead.”

[Follow the written steps](../../../start/computer-to-c/partial-names/19-ask-the-list.md) · [Previous episode](370-two-labels-one-photo.md) · [Next episode](372-choose-a-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I type the next search myself?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I type the next search myself?

**Episode 371** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read complete lines and keep an invalid request separate from a search with no results.

## 0:00–0:32 · A chair changes hands

*Sammy (@image2) is editing the same line of code for the third time. Sara (@image5) watches from the other side of the desk.*

**Sara.** Sammy, are you going to have to do that every time I ask you for another picture?

**Sammy.** At the moment, yes. It’s getting a little embarrassing, isn’t it?

**Sara.** Give me the keyboard. If you leave the program running I could type the names I want myself.

**Sammy.** Good idea. Let’s give you somewhere to type them.

## 0:32–1:03 · Take one line

**Screen shot · Office display**

Load [find-ask-the-list-desk.png](../../../assets/illustrations/office-video/find-ask-the-list-desk.png) as @image1.

![The reader waits for Enter before doing the search.](../../../assets/illustrations/office-video/find-ask-the-list-desk.png)

*Show @image1 on the office monitor. Hold the first row before pressing Enter.*

*Sara (@image5) types EAST. Sammy (@image2) waits for her to press Enter.*

**Sammy.** Are you finished?

**Sara.** I might want to put entry on the end. How will you know when I’m ready?

**Sammy.** You tell me by pressing Enter. I’ll read the whole line and then I’ll look for it.

**Sara.** There are the two entrances. Now I’ll put an exclamation mark on the end.

## 1:03–1:39 · Two different replies

**Screen shot · Full-screen insert**

Load [find-ask-the-list-result.png](../../../assets/illustrations/office-video/find-ask-the-list-result.png) as @image1.

![A spelling error and an empty result need different replies.](../../../assets/illustrations/office-video/find-ask-the-list-result.png)

*Cut to @image1 full screen. Show the last reply after Sara tries again.*

*Sammy (@image2) points to the message after the punctuation mark. Sara (@image5) types west on the next line.*

**Sara.** Those two haven’t given me a picture. Why did you give me a different message the second time?

**Sammy.** Was there anything wrong with the way you wrote west?

**Sara.** No. We just haven’t put a west entrance on this particular list.

**Sammy.** Exactly. The first time I couldn’t use what you typed. The second time I could look for it.

## 1:39–2:09 · Leave the program open

*Sara (@image5) types ramp and moves the keyboard back to Sammy (@image2).*

**Sara.** Found the ramp. Can I leave this open while I go and get the other names?

**Sammy.** Of course. When you do want to finish, press Enter without typing anything on that line.

**Sara.** That’s much better than asking you to change the program every time.

**Sammy.** I’ll leave the chair here for you.

[Work through the example](../../../start/computer-to-c/partial-names/19-ask-the-list.md) · [Previous episode](370-two-labels-one-photo.md) · [Next episode](372-choose-a-line.md) · [Opening series](index.md)

-->
