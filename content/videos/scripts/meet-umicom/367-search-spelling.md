<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/367-search-spelling.md

PURPOSE:
Demonstrate the lesson with prepare-query.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is a search term ready to use?

**Episode 367** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Trace one request through the checks

*Sara and Sammy look at `prepare-query.c` on the office monitor.*

**Sara** “I'm checking the letters and removing extra spaces. Which should I do first? If I check the letters first I'll reject the spaces at the ends.”

**Sammy** “Follow  AvE  through the function. Find the first and last letters, measure the part we want to keep and make the lowercase copy. Now check that every character belongs to the alphabet used for stored names.”

## 0:25–1:15 · Check a proposed key

*Show [Check a proposed key](../../../assets/illustrations/c-workshop/score-series/fragment-15-trace.svg) on @image1. Walk through the three spellings in order.*

**Sara** “I can see why a space in the middle fails. What if the only thing left after trimming is an empty string?”

**Sammy** “search_key accepts one to eight letters after trimming. The ninth byte holds the terminator. The function prepares a temporary copy and only writes to the caller's array when all checks pass. The caller must check the return value.”

**Sara** “The next-to-last example says averages is valid. I don't remember saving a name with an s on the end.”

## 1:15–2:20 · Compare five requests

*Show [Compare five requests](../../../assets/illustrations/c-workshop/score-series/fragment-15-result.svg) on @image1. Compare the last two lengths before discussing lookup.*

**Sammy** “We've only checked whether we can use it for a search. We haven't looked at a single saved record yet. What does the last example tell you about the length check?”

**Sara** “Adding that x makes nine letters. There's no room for all nine and an ending zero in this array.”

**Sammy** “Try AVERAGE and AV ERAGE. One becomes average and the other fails. If a failed request repeats the previous key, check the return value before printing the contents of the array.”

[Follow the written steps](../../../start/computer-to-c/partial-names/15-search-spelling.md) · [Previous episode](366-space-pending.md) · [Next episode](368-saved-starts.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What will the computer actually look for?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What will the computer actually look for?

**Episode 367** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use one function to prepare a short English search request.

## 0:00–0:32 · An unexpected answer

*Sammy (@image2) holds up a sheet of search requests. Adam (@image4) is watching the first two lines on the screen.*

**Adam.** Hey Sammy, I didn’t know we had a photograph called Bay Two.

**Sammy.** I don’t know whether we have either.

**Adam.** Well it’s there, on the second line. I’ve just seen it come up.

**Sammy.** Read the word that comes before it.

**Adam.** Search. Oh, is that what you’re going to look for?

**Sammy.** Exactly. We haven’t opened the list yet.

## 0:32–1:05 · Read the request back

**Screen shot · Office display**

Load [find-search-spelling-desk.png](../../../assets/illustrations/office-video/find-search-spelling-desk.png) as @image1.

![An acceptable request still has to be looked up.](../../../assets/illustrations/office-video/find-search-spelling-desk.png)

*Show @image1 on the office monitor. Point to Search for before reading the second line.*

*Adam (@image4) uses a pencil to separate East from the last letter. Sammy (@image2) points at the copy underneath.*

**Sammy.** If you’d put a few extra spaces in here and I took them out, would you want to see the result?

**Adam.** Yes, because if you joined the words together you’d be looking for something completely different.

**Sammy.** Right. And what can I show you when you’ve only given me spaces?

**Adam.** Ask me to type something.

## 1:05–1:37 · A character we cannot use

**Screen shot · Full-screen insert**

Load [find-search-spelling-result.png](../../../assets/illustrations/office-video/find-search-spelling-result.png) as @image1.

![The last name uses thirteen places, including its space.](../../../assets/illustrations/office-video/find-search-spelling-result.png)

*Cut to @image1 full screen. Hold on the final s.*

*Sammy (@image2) points to the exclamation mark and Adam (@image4) reads the last request.*

**Adam.** Couldn’t you just take that exclamation mark out as well?

**Sammy.** I’d rather show you which characters we use. Otherwise I could end up looking for a word you didn’t mean to type.

**Adam.** And meeting rooms is too long. Does meeting room fit?

**Sammy.** Try it. How many places does it use?

## 1:37–2:06 · Check the next step

*Adam (@image4) counts the two words and taps the space bar once.*

**Adam.** Twelve including the space. There it is. So now I can ask you if it’s on the list.

**Sammy.** Yes. We can finally open the list and find out.

**Adam.** And if you can’t find it this time, I know it’s the list I need to check. I’ve already seen the spelling.

[Work through the example](../../../start/computer-to-c/partial-names/15-search-spelling.md) · [Previous episode](366-space-pending.md) · [Next episode](368-saved-starts.md) · [Opening series](index.md)

-->
