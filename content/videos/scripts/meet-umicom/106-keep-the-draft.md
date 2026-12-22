<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/106-keep-the-draft.md

PURPOSE:
Trace the C program in 22-return-a-copy.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we use the copy after the function returns?

**Episode 106** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace the return value

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I’m confused about something. You said we shouldn’t return the address of a local array. Now you’re returning a pointer from a function. What makes this one different?”

**Sammy** “Let’s separate two things. Here’s the local variable that holds the pointer. Over here is the block of memory we asked for with malloc. Which one contains the letters?”

## 0:25–1:15 · Separate the pointer from the storage

*Show [Separate the pointer from the storage](../../../assets/illustrations/c-workshop/score-series/pointer-22-trace.svg) on @image1. Follow the returned pointer into main.*

**Adam** “The block on the right. The local variable holds its address. So when we return that address, main can keep it in another variable.”

**Sammy** “Exactly. The local variable inside the helper finishes its job when the call returns. The allocation remains available. Let’s check that we got it before we use it. Now I’ll change the first letter of the original.”

**Adam** “There’s a capital H in the first line and a lowercase h in the saved copy. Where should I put the call to free?”

## 1:15–2:20 · Release the copy in the caller

*Show [Release the copy in the caller](../../../assets/illustrations/c-workshop/score-series/pointer-22-result.svg) on @image1. Compare the first character in the two lines.*

**Sammy** “Who needs the text after the helper returns?”

**Adam** “Main does. If I release it in the helper I’d be handing back an address I can’t use. I need to release it after I’ve printed the saved copy.”

**Sammy** “Right. That’s why I put a short comment above the function. Someone using it can see who is responsible for releasing the memory without having to read every line inside it.”

[Follow the written steps](../../../start/computer-to-c/pointers/22-return-a-copy.md) · [Previous episode](105-space-for-a-draft.md) · [Next episode](107-review-counts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can a helper give me a caption I can keep?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a helper give me a caption I can keep?

**Episode 106** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return a separately allocated caption and identify who releases it.

## 0:00–0:29 · A familiar question

*@image5 pauses beside @image2 with the earlier drawing of the two lifetimes.*

**Sara.** Hang on, Sammy. Didn't you tell me I couldn't give you the address of an array inside my function? You've just written a function that returns a pointer to a caption.

**Sammy.** I'm glad you kept that drawing. Show me where the array came from in the first example.

**Sara.** We declared it inside the function.

## 0:29–1:18 · Follow the allocation

**Screen shot · Projector**

Load [draft-return.png](../../../assets/illustrations/office-video/draft-return.png) as @image1.

![The helper returns a pointer to newly allocated text that main owns on success.](../../../assets/illustrations/office-video/draft-return.png)

*Show @image1. @image2 points to the first panel and @image5 traces the return value.*

**Sammy.** Exactly. That ordinary local array finished when the function returned. Now look at what we're doing today. We ask malloc for six bytes and copy Bay 2 into that space. We've named the pointer copy.

**Sara.** And copy is local. That name goes away when you return.

**Sammy.** Yes. But the space I asked for is still allocated. I return the address to main.

**Sara.** So main can keep it in a different variable.

**Sammy.** Right. I've called that variable draft. Remember to check for a null pointer in case the request failed.

## 1:18–2:06 · Who finishes the job?

**Screen shot · Office monitor**

Load [draft-release.png](../../../assets/illustrations/office-video/draft-release.png) as @image1.

![Changing the local title leaves the allocated draft reading Bay 2.](../../../assets/illustrations/office-video/draft-release.png)

*Replace @image1 with the two captions. @image5 points at the call to free.*

**Sara.** If it stays there when the function finishes, how does it know when we're done with it?

**Sammy.** That's our job. We agree who looks after the allocation. Here, if I hand you a copy successfully, it's yours to release.

**Sara.** So main owns the draft.

**Sammy.** Yes. Let's make sure it really is a copy. Change the digit in the original title to three. What do you see?

**Sara.** List, Bay 3. Draft, Bay 2. And now I can call free because we've finished reading the draft.

## 2:06–2:35 · One release

*@image2 puts the old drawing beside the new one. @image5 circles the allocation.*

**Sammy.** What about the original title? Should I pass that to free as well?

**Sara.** No, that's the ordinary array in main. I only asked for one allocation.

**Sammy.** Exactly. When you're reading somebody else's function, look for that agreement. If I get a pointer back, am I borrowing something or taking responsibility for it?

[Work through the example](../../../start/computer-to-c/pointers/22-return-a-copy.md) · [Previous episode](105-space-for-a-draft.md) · [Next episode](107-review-counts.md) · [Opening series](index.md)

-->
