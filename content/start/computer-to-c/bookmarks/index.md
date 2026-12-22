<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/index.md

PURPOSE:
Use photo IDs to find bookmarked prints when a visitor guide changes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Finding bookmarked photographs in C

Sara saved page 4 because she wanted to show the photographer a reflection in a window. The new guide opens at the same page. It still shows a lift. Where did the window go?

![Two copies of page 4 show different photograph numbers](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-desk.png)

## Before you begin

A bookmark is a note you keep so you can come back to something later. Here it starts as a ribbon in a book. By the end of the exercise you can enter an old page number and find the photograph in a revised copy.

If you are new to programming, begin with [the first lessons](../index.md). Here we use C arrays, functions and structures. [Prepare a practice folder](00-files.md) and follow the lessons from the top. You only need a C compiler and a text editor. The sample guides are small lists of photograph numbers and captions. No camera or image files are required.

## Read the original bookmark

| Episode | Lesson | Conversation |
| --- | --- | --- |
| 273 | [Check the photograph on a bookmarked page](01-wrong-bookmark.md) | [How did I bookmark the wrong lift?](../../../videos/scripts/meet-umicom/273-wrong-bookmark.md) |
| 274 | [Check a page before using it](02-page-before-index.md) | [If the first position is zero, why can’t I ask for page zero?](../../../videos/scripts/meet-umicom/274-page-before-index.md) |
| 275 | [Save the details while the book is open](03-read-a-mark.md) | [Can I close the guide and still keep the bookmark?](../../../videos/scripts/meet-umicom/275-read-a-mark.md) |
| 276 | [Find the saved number in a new guide](04-find-the-print.md) | [The caption has changed. Is this still my photograph?](../../../videos/scripts/meet-umicom/276-find-the-print.md) |

## Check that you found the right print

| Episode | Lesson | Conversation |
| --- | --- | --- |
| 277 | [Give the reader the correct page](05-return-a-page.md) | [How do I get the page number as well as the name?](../../../videos/scripts/meet-umicom/277-return-a-page.md) |
| 278 | [Check the page and the caption separately](06-read-the-changes.md) | [Did the photograph move, or did somebody rename it?](../../../videos/scripts/meet-umicom/278-read-the-changes.md) |
| 279 | [Tell an absent photo from an unreadable guide](07-missing-print.md) | [Has someone taken my photograph out of the guide?](../../../videos/scripts/meet-umicom/279-missing-print.md) |
| 280 | [Keep the guide name with the bookmark](08-which-guide.md) | [How did my lift turn into a mixing desk?](../../../videos/scripts/meet-umicom/280-which-guide.md) |

## Answer requests at reception

| Episode | Lesson | Conversation |
| --- | --- | --- |
| 281 | [Read the whole number on a bookmark](09-whole-number.md) | [Why did typing 17B bring up photograph 17?](../../../videos/scripts/meet-umicom/281-whole-number.md) |
| 282 | [Ask for a photograph at the keyboard](10-ask-for-photo.md) | [Can I try the number again without starting over?](../../../videos/scripts/meet-umicom/282-ask-for-photo.md) |
| 283 | [Read a list of bookmarks in the order saved](11-saved-order.md) | [Why did my photographs come back in a different order?](../../../videos/scripts/meet-umicom/283-saved-order.md) |
| 284 | [Move a bookmark using the old guide](12-move-a-bookmark.md) | [What if I only wrote down the page number?](../../../videos/scripts/meet-umicom/284-move-a-bookmark.md) |

## Try it without looking at the answer

- [Recover a bookmark](../../../simple-steps/recover-a-bookmark.md) when all you have is the old page.
- [Take a visitor around the building](../../../simple-steps/read-a-photo-route.md) with two copies of the guide.
- [Check a message or a term](../../../wiki/photo-bookmarks.md) if you lose track of what a number means.

## Saving bookmarks and walks

[Set up the saved files](13-saved-files.md). Save a bookmark, open the photograph again and retrace a walk.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 285 | [Save a bookmark before closing the program](14-save-one-mark.md) | [What will be left when I close the program?](../../../videos/scripts/meet-umicom/285-save-one-mark.md) |
| 286 | [Read the two saved lines](15-read-one-mark.md) | [Can we read yesterday’s note without opening the guide?](../../../videos/scripts/meet-umicom/286-read-one-mark.md) |
| 287 | [Check for an unexpected third line](16-one-more-read.md) | [How do you know there’s nothing else in the file?](../../../videos/scripts/meet-umicom/287-one-more-read.md) |
| 288 | [Protect a bookmark while checking a new one](17-validate-the-note.md) | [Which number do we keep if the new note is wrong?](../../../videos/scripts/meet-umicom/288-validate-the-note.md) |
| 289 | [Open the right page after a restart](18-reopen-photo.md) | [Where did my page number come from this morning?](../../../videos/scripts/meet-umicom/289-reopen-photo.md) |
| 290 | [Check the reply and the number left behind](19-check-replies.md) | [Can a program give the right warning and still be wrong?](../../../videos/scripts/meet-umicom/290-check-replies.md) |
| 291 | [Read a route in visiting order](20-read-the-walk.md) | [Why would we ask for the same photograph twice?](../../../videos/scripts/meet-umicom/291-read-the-walk.md) |
| 292 | [Find the line that needs attention](21-locate-a-bad-stop.md) | [Do you mean stop three or line three?](../../../videos/scripts/meet-umicom/292-locate-a-bad-stop.md) |
| 293 | [Allow the last place in an array](22-eight-stops.md) | [When is a full route too long?](../../../videos/scripts/meet-umicom/293-eight-stops.md) |
| 294 | [Keep the whole walk when a change fails](23-keep-the-walk.md) | [How much of the old tour did we lose?](../../../videos/scripts/meet-umicom/294-keep-the-walk.md) |
| 295 | [Print the walk for two editions](24-print-the-itinerary.md) | [Why is there a gap on the pocket card?](../../../videos/scripts/meet-umicom/295-print-the-itinerary.md) |
| 296 | [Save the return walk and read it back](25-save-the-return.md) | [How can we tell which way round the walk was saved?](../../../videos/scripts/meet-umicom/296-save-the-return.md) |

[Try the walk after closing the program](../../../simple-steps/restore-a-photo.md).

## Back and Forward in a photograph viewer

[Set up the viewer](26-viewer-files.md). Move between visits, recover from a mistake and build a small terminal viewer.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 297 | [Go back to the last photograph you saw](27-last-view.md) | [Why did Back skip seven pages?](../../../videos/scripts/meet-umicom/297-last-view.md) |
| 298 | [Tell an empty history from the first visit](28-empty-view.md) | [How can zero mean two different things?](../../../videos/scripts/meet-umicom/298-empty-view.md) |
| 299 | [Decide when to offer Back and Forward](29-edge-buttons.md) | [Which button should light up first?](../../../videos/scripts/meet-umicom/299-edge-buttons.md) |
| 300 | [Recognise a second visit to the same picture](30-same-again.md) | [Did Back work if the picture stayed the same?](../../../videos/scripts/meet-umicom/300-same-again.md) |
| 301 | [Make a new choice after going back](31-new-direction.md) | [What happened to the photograph I could go forward to?](../../../videos/scripts/meet-umicom/301-new-direction.md) |
| 302 | [Keep the four most recent visits](32-recent-four.md) | [Where can I put a fifth photograph?](../../../videos/scripts/meet-umicom/302-recent-four.md) |
| 303 | [Give a second viewer its own history](33-second-desk.md) | [Why did your Back button move my picture?](../../../videos/scripts/meet-umicom/303-second-desk.md) |
| 304 | [Turn a typed request into a visit](34-open-a-visit.md) | [How does the viewer know whether I want a photo or a button?](../../../videos/scripts/meet-umicom/304-open-a-visit.md) |
| 305 | [Keep Forward available after a failed search](35-protect-forward.md) | [Can I still go forward after a typing mistake?](../../../videos/scripts/meet-umicom/305-protect-forward.md) |
| 306 | [Reopen a saved bookmark in the viewer](36-resume-the-strip.md) | [Will my old bookmark bring back the whole afternoon?](../../../videos/scripts/meet-umicom/306-resume-the-strip.md) |
| 307 | [Replay a saved walk one visit at a time](37-replay-the-walk.md) | [Why can I only go back three times on a five-stop walk?](../../../videos/scripts/meet-umicom/307-replay-the-walk.md) |
| 308 | [Build a small photograph viewer for the terminal](38-photo-console.md) | [Can I use Back and Forward myself now?](../../../videos/scripts/meet-umicom/308-photo-console.md) |

[Try the viewer at your desk](../../../simple-steps/try-the-viewer.md).

## Save a photograph for tomorrow

[Prepare the final two commands](39-desk-files.md). Save the picture you are looking at and find it again in a new session.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 309 | [Choose the photograph to save](40-which-visit.md) | [Will Save remember the lift or the door?](../../../videos/scripts/meet-umicom/309-which-visit.md) |
| 310 | [Save the current photograph once](41-keep-the-door.md) | [What happens if I press Save twice?](../../../videos/scripts/meet-umicom/310-keep-the-door.md) |
| 311 | [Check a saved request before moving](42-reopen-at-reception.md) | [Can a bookmark be valid but unavailable here?](../../../videos/scripts/meet-umicom/311-reopen-at-reception.md) |
| 312 | [Save a photograph and return in a new session](43-bookmark-viewer.md) | [Can you open my photograph on a fresh screen?](../../../videos/scripts/meet-umicom/312-bookmark-viewer.md) |

[Leave a bookmark for someone else](../../../simple-steps/keep-your-place.md).

## Keeping several bookmarks

[Give each bookmark a name](../named-marks/index.md). How can two people save different photographs in the same guide?
