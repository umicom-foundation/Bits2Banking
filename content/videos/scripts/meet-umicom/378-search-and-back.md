<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/378-search-and-back.md

PURPOSE:
Demonstrate the lesson with back-to-input.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What should Back remember after a search?

**Episode 378** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace a visit

*Islam and Sammy look at `back-to-input.c` on the office monitor.*

**Islam** “I was reading the input check on line seven. I searched for put and opened result two. When I go back, will I get the first search result?”

**Sammy** “Start on line seven. Write down the source line reached by the second result. Keep the two visits in order. The search results have their own numbers, so keep them away from the visit list.”

## 0:25–1:15 · Separate visits and choices

*Show [Separate visits and choices](../../../assets/illustrations/c-workshop/score-series/fragment-26-trace.svg) on @image1. Move the cursor between the two visits only.*

**Islam** “The second result points to eleven. I wrote seven followed by eleven. It just happens that the first result also points to seven.”

**Sammy** “The function jump_to receives the selected line, eleven. The history now contains seven and eleven. go_back moves the cursor to the earlier visit. go_next moves it forward again. Neither operation repeats the search.”

**Islam** “Is there a way we can tell whether Back is following the menu or following my previous visit?”

## 1:15–2:20 · Follow the history cursor

*Show [Follow the history cursor](../../../assets/illustrations/c-workshop/score-series/fragment-26-result.svg) on @image1. Pause on Back and compare it with the original line.*

**Sammy** “Change just the line you visit before opening the second result. Pick the addition this time. Keep both names and the spelling of the search exactly as they are.”

**Islam** “The addition is on nine. If Back shows me nine, I know it remembered where I was before the search.”

**Sammy** “Start on line nine instead of seven. Choose the same result and follow the two movements again. Expect eleven, nine and eleven. Notice that nine doesn't appear anywhere in the results for put.”

[Follow the written steps](../../../start/computer-to-c/partial-names/26-search-and-back.md) · [Previous episode](377-missing-from-pocket.md) · [Next episode](379-clear-old-answers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I look something up without losing my way forward?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I look something up without losing my way forward?

**Episode 378** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show why viewing suggestions and visiting a photograph are separate actions.

## 0:00–0:32 · A place in a presentation

*Sara (@image5) is halfway through showing Sammy (@image2) two photographs. She goes back to the first one.*

**Sara.** Can I look something up quickly without losing where I’ve got to? I’ve got the lift ready to show you next.

**Sammy.** What are you looking for?

**Sara.** I just want to make sure the lobby’s in the list. I don’t want it on the screen yet.

**Sammy.** All right. Let’s keep a note of where you’ve been.

## 0:32–1:03 · Leave the next visit visible

**Screen shot · Office display**

Load [find-search-and-back-desk.png](../../../assets/illustrations/office-video/find-search-and-back-desk.png) as @image1.

![A list of names is separate from the route through the pictures.](../../../assets/illustrations/office-video/find-search-and-back-desk.png)

*Show @image1 on the office monitor. Place the pencil at 12 and leave 17 visible.*

*Sammy (@image2) places a pencil on the first number and Sara (@image5) points to the one on the right.*

**Sammy.** The door was twelve. Then we had seventeen. You’ve come back to twelve. Now ask me for the names beginning with east.

**Sara.** There are the two. I’m going to leave them alone and go forward.

**Sammy.** What do you see?

**Sara.** Seventeen. The lift. Good. Finding the names didn’t change anything.

## 1:03–1:34 · Choose a different photograph

**Screen shot · Full-screen insert**

Load [find-search-and-back-result.png](../../../assets/illustrations/office-video/find-search-and-back-result.png) as @image1.

![Opening the lobby starts a different path from the door.](../../../assets/illustrations/office-video/find-search-and-back-result.png)

*Cut to @image1 full screen. Pause on 44 before trying Forward.*

*Sara (@image5) goes back again. Sammy (@image2) asks her to choose the lobby this time.*

**Sara.** The lobby’s on the screen now. I’ll go forward to the lift. Oh, I can’t.

**Sammy.** What was the last picture you decided to visit after the door?

**Sara.** The lobby. Ah, I’ve taken a different route this time.

**Sammy.** Exactly. We’ve kept a record of the route you took.

## 1:34–2:09 · Find the old photograph

*Sara (@image5) flips through the guide while Sammy (@image2) leaves the new route visible.*

**Sara.** But I can still ask you for seventeen on its own?

**Sammy.** Of course. We haven’t taken the lift out of the guide. We’ve only changed what you can reach by pressing Forward.

**Sara.** Good. Next time I’m just checking a name, I’ll leave the choices alone.

**Sammy.** And when you do want to take a different route, you know exactly how to do it.

[Work through the example](../../../start/computer-to-c/partial-names/26-search-and-back.md) · [Previous episode](377-missing-from-pocket.md) · [Next episode](379-clear-old-answers.md) · [Opening series](index.md)

-->
