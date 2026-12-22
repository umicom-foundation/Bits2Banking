<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/103-second-edit.md

PURPOSE:
Trace the C program in 17-test-the-editor.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know a failed edit left the text alone?

**Episode 103** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Decide what the test must prove

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I’ve checked the return value. When the text is too long the function gives me zero. Can I say that test has passed?”

**Sammy** “There’s one more thing I’d want to check. Suppose the function changed the first two letters and then told you it couldn’t finish. What return value might you still get?”

## 0:25–1:15 · Check status and content

*Show [Check status and content](../../../assets/illustrations/c-workshop/score-series/pointer-17-trace.svg) on @image1. Read the expected contents of each destination.*

**Islam** “Zero. And I’d have missed the damage to the original. So I need to compare the text afterwards as well.”

**Sammy** “Exactly. We’ll use two arrays. This one has just enough space for the whole greeting. This one is one place short. In the first case, what should we see after the call?”

**Islam** “The complete greeting. And in the second I should still see hello. Why are you comparing the result of the string comparison with zero?”

## 1:15–2:20 · Verify the two expectations

*Show [Verify the two expectations](../../../assets/illustrations/c-workshop/score-series/pointer-17-result.svg) on @image1. Show the two passing checks before changing one expectation.*

**Sammy** “That’s how this particular function tells us the strings agree. We ask whether the two strings are equal and whether the edit returned the answer we expected. Both conditions have to hold for the check to pass.”

**Islam** “Both checks show one. I’d like to see it catch a mistake. Can I change the expected first letter to a capital?”

**Sammy** “Yes. Change just the expectation, run it again and watch the second result. Then put it back. You’ve shown that the check can tell the difference.”

[Follow the written steps](../../../start/computer-to-c/pointers/17-test-the-editor.md) · [Previous episode](102-remove-prefix.md) · [Next episode](104-preview-a-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How can I check that a failed edit left the picture alone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I check that a failed edit left the picture alone?

**Episode 103** · Target 2:36 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the return value and stored caption across a sequence of edits.

## 0:00–0:30 · An incomplete check

*@image4 shows a tick on his checklist to @image2. @image3 turns over the previous proof.*

**Adam.** Sammy, I've checked the editor. I gave it a caption that was too long and it said no. Can I tick that one off?

**Sammy.** Nearly. Islam, what happened when you tried that?

**Islam.** I got the message all right. My old caption disappeared.

**Adam.** Ah. I didn't check what was left in the picture.

## 0:30–1:18 · Write the answers first

**Screen shot · Office monitor**

Load [record-cases.png](../../../assets/illustrations/office-video/record-cases.png) as @image1.

![Only the eleven-byte title and the shorter suffix are accepted.](../../../assets/illustrations/office-video/record-cases.png)

*Show @image1. @image4 reads one row at a time. @image2 leaves the same paper record on the desk.*

**Sammy.** Let's write down what we expect before running anything. First we offer North entry. Eleven bytes of text.

**Adam.** That fits. We should see North entry.

**Sammy.** Add an exclamation mark.

**Adam.** Too long. Reject it and keep North entry.

**Islam.** Now suppose I accidentally clear the whole title and try to save.

**Adam.** Empty. Reject that one too. We should still have North entry.

**Sammy.** Good. Now start six positions into that very same caption. What word is left?

**Adam.** Entry. So we can also check the case where the text comes from inside the picture itself.

## 1:18–2:06 · Check two results

**Screen shot · Full-screen insert**

Load [record-results.png](../../../assets/illustrations/office-video/record-results.png) as @image1.

![Two rejected edits retain North entry before the suffix is accepted.](../../../assets/illustrations/office-video/record-results.png)

*Replace @image1 with the four expected lines. @image2 points to the brackets on each line.*

**Sammy.** Every time we call our helper we're asking two questions. Did it accept or refuse the edit? And what does the caption say afterwards?

**Islam.** Why have you put those brackets around the words?

**Sammy.** So you can see where the text begins and ends. Even an extra space would matter here. We use a C function called strcmp. It gives us zero when the two strings match.

**Adam.** The middle two lines both say kept, and both have North entry inside the brackets.

**Sammy.** Now you can tick them off if your results agree.

## 2:06–2:36 · Check the checker

*@image4 writes a capital E beside the final word. @image2 turns to camera.*

**Sammy.** Before you finish, change the last expected word so it starts with a capital E. Leave the editor alone.

**Adam.** That should make the check complain.

**Sammy.** Exactly. Then put the small e back. It's worth seeing that your check catches a difference you already know about.

[Work through the example](../../../start/computer-to-c/pointers/17-test-the-editor.md) · [Previous episode](102-remove-prefix.md) · [Next episode](104-preview-a-caption.md) · [Opening series](index.md)

-->
