<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/114-one-loop.md

PURPOSE:
Trace the C program in 30-pass-a-callback.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who calls the function we passed to visit?

**Episode 114** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Locate the call inside the loop

*Adam and Sammy follow the program on the office display.*

**Adam** “Hey Sammy, I’m trying to follow this program. I can see where you’ve written print_score. Where do you actually call it?”

**Sammy** “Good question. Let’s start in main. Look at the last argument we’ve given to visit. Do you see any parentheses after print_score?”

## 0:25–1:15 · Pass the function to the loop

*Show [Pass the function to the loop](../../../assets/illustrations/c-workshop/score-series/pointer-30-trace.svg) on @image1. Point from print_score to show in the loop.*

**Adam** “No. If I’d written print_score with 72 in brackets, I’d have printed the first score already.”

**Sammy** “That’s right. Here we pass the function along so visit can call it. Read the heading of visit with me. What do we call that last argument once we’re inside the function?”

**Adam** “Show. So show is the pointer we looked at earlier. The call is right there in the loop. It’s taking the score at position zero first.”

## 1:15–2:20 · Read the order of the calls

*Show [Read the order of the calls](../../../assets/illustrations/c-workshop/score-series/pointer-30-result.svg) on @image1. Match each line of output to its index.*

**Sammy** “Now follow the loop around. Which part changes on the second trip? Do I need to give it the function again?”

**Adam** “No, show still points to print_score. The index has gone up to one, so now we print 73. The last one will be 33.”

**Sammy** “Exactly. That’s what we mean by a callback. We gave visit a function to call as it goes through the scores. Try passing a count of two. Before you run it, tell me which line you expect to disappear and why.”

[Follow the written steps](../../../start/computer-to-c/pointers/30-pass-a-callback.md) · [Previous episode](113-choose-a-view.md) · [Next episode](115-count-visits.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we change the report without rewriting the loop?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we change the report without rewriting the loop?

**Episode 114** · Target 2:36 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a callback to format each picture in a single walk through an array.

## 0:00–0:30 · Two almost identical loops

*@image5 places two listings side by side on the desk. @image2 lines up the pages.*

**Sara.** Sammy, I've written the report you wanted, and I keep thinking I've done the same job twice. I've got a loop to print the captions and another loop to print their lengths.

**Sammy.** Let's put them side by side. If I cover up just the line inside each loop, can you tell which one is which?

**Sara.** No.

## 0:30–1:19 · Give the loop a job

**Screen shot · Projector**

Load [report-action.png](../../../assets/illustrations/office-video/report-action.png) as @image1.

![Main supplies an action that report calls for every title.](../../../assets/illustrations/office-video/report-action.png)

*Project @image1. @image2 follows the path from main to report. @image5 taps the last box.*

**Sammy.** All right, let's keep one loop. Give it the titles, how many there are, and one more thing. What should happen when it reaches each title?

**Sara.** Either print it or measure it. Could I give the loop that function pointer Adam was using?

**Sammy.** Exactly. When you give one function another function to call like this, we call it a callback.

**Sara.** Does it wait for somebody to click something?

**Sammy.** In this example there's no waiting. As soon as the loop reaches a title it calls the function we supplied.

## 1:19–2:07 · Take two passes

**Screen shot · Office monitor**

Load [report-lines.png](../../../assets/illustrations/office-video/report-lines.png) as @image1.

![The second caption East door corresponds to 9 bytes in the second pass.](../../../assets/illustrations/office-video/report-lines.png)

*Replace @image1 with the two passes. @image5 pairs the second lines. @image2 points to the loop.*

**Sara.** There's a new word at the top. What's typedef doing?

**Sammy.** It gives our function pointer type a shorter name. I've called that type Display. Now look for the parameter named show. That's where the choice comes in.

**Sara.** So on the first pass show means full. Bay 2, East door, North entry.

**Sammy.** Right. And when we call report again?

**Sara.** We give it length. Five, nine, eleven.

**Sammy.** Exactly. Same three titles in the same order. The only change is what we ask it to do with each one.

## 2:07–2:36 · Add another picture

*@image2 slides West door under the final caption. @image5 follows both columns.*

**Sammy.** Add West door to the end of the list. How many loops will you have to change?

**Sara.** None. We already work out how many titles there are.

**Sammy.** Good. Check that you get four titles followed by four lengths. And make sure the last one says nine bytes.

[Work through the example](../../../start/computer-to-c/pointers/30-pass-a-callback.md) · [Previous episode](113-choose-a-view.md) · [Next episode](115-count-visits.md) · [Opening series](index.md)

-->
