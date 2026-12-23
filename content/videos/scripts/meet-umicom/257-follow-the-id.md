<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/257-follow-the-id.md

PURPOSE:
Show how to look up the same keyword in two editions with locate-int.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does int have the same index in both tables?

**Episode 257** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count from zero

*Adam and Sammy look at `locate-int.c` on the office monitor.*

**Adam** “Sammy, I found int at number twenty in the first table. When I went to twenty in the next table, I got something completely different.”

**Sammy** “Let's put the two lists side by side. Keep your finger on int in the first table. Now find it by spelling in the second one. What's the number?”

## 0:25–1:15 · Read the local order

*Show [Read the local order](../../../assets/illustrations/c-workshop/score-series/lookup-16-trace.svg) on @image1. Match the spellings across the two arrays.*

**Adam** “Twenty-seven. That's seven places further down. Did all the new words go in before int?”

**Sammy** “In these two tables they did. Look at how the extra keywords start. On the computers we're using, the underscore comes before the lowercase letters when we compare the bytes.”

**Adam** “So if I saved the number twenty and opened the other list later, I wouldn't be able to depend on getting int back.”

## 1:15–2:20 · Follow the word

*Show [Follow the word](../../../assets/illustrations/c-workshop/score-series/lookup-16-result.svg) on @image1. Check both subscripts before reading the elements.*

**Sammy** “Exactly. That's why we've searched again using the word. What would happen if you tried the same thing with the keyword that starts with an underscore followed by Atomic?”

**Adam** “I can see it in the C11 list. I can't see it in the earlier one. Does the search give me a negative number when it's missing?”

**Sammy** “Look at the last return in word_index. It gives you the length of the table you searched. Compare that with the largest index you're allowed to read before you use it.”

[Follow the written steps](../../../start/computer-to-c/lookup/16-follow-the-id.md) · [Previous episode](256-count-editions.md) · [Next episode](258-order-the-ids.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we lose picture seventeen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we lose picture seventeen?

**Episode 257** · Target 2:23 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Look across a complete guide by picture ID when a caption search no longer finds it.

## 0:00–0:35 · A missing photograph

*Sara (@image5) comes over to Sammy (@image2)’s monitor and points to the old list of lifts.*

**Sara.** Did you find out what happened to number seventeen?

**Sammy.** I did another search for Lift and it still isn’t there.

**Sara.** I’ve brought the original print with me. Turn it over.

**Sammy.** Seventeen. There’s your handwriting. Are you telling me I’ve been asking the wrong question?

**Sara.** Well, which part of that picture can I change without taking another photograph?

**Sammy.** The words underneath it.

## 0:35–1:11 · Read the first column

**Screen shot · Office display**

Load [edition-follow-the-id-desk.png](../../../assets/illustrations/office-video/edition-follow-the-id-desk.png) as @image1.

![Photograph 17 appears on page four and then page three under a longer caption.](../../../assets/illustrations/office-video/edition-follow-the-id-desk.png)

*Show @image1 on the office monitor. Cover the bottom line of each panel until Sara reveals the new wording.*

*Sammy (@image2) opens the two files. Sara (@image5) covers the captions with her hand.*

**Sammy.** Let’s forget the titles for a moment. Can you see seventeen in the first file?

**Sara.** Fourth picture down. Now check the second file.

**Sammy.** Third picture. Would you move your hand so I can read what’s beside it?

**Sara.** There you go.

**Sammy.** North lift. You’ve added the direction.

**Sara.** We had two visitors walking to the wrong end of the building last week.

## 1:11–1:48 · Read while the file is loaded

**Screen shot · Full-screen insert**

Load [edition-follow-the-id-result.png](../../../assets/illustrations/office-video/edition-follow-the-id-result.png) as @image1.

![Picture 17 was retitled. Picture 68 is new in the second edition.](../../../assets/illustrations/office-video/edition-follow-the-id-result.png)

*Cut to @image1 full screen. Show ID 68 when Sara turns the print over.*

*Sammy (@image2) points to the two output lines. Sara (@image5) holds the original print beside them.*

**Sammy.** This time I’ve asked the program to look for the picture number in the entire guide. It prints the caption while it still has that copy in memory. Then it can let the copy go.

**Sara.** What will you get if you ask for sixty-eight in the first guide?

**Sammy.** Let’s find out. Was it in the first guide under another name?

## 1:48–2:23 · Check a new arrival

*Sara (@image5) turns over a recent photograph and shows Sammy (@image2) its number.*

**Sara.** No, I took that one yesterday. You can search for it as long as you like in last month’s guide.

**Sammy.** Then I want to see the word absent beside the first filename.

**Sara.** And what happens if I spell the filename incorrectly?

**Sammy.** Then I need a different message. I can’t tell you a picture’s missing if I haven’t managed to open the file.

[Work through the example](../../../start/computer-to-c/lookup/16-follow-the-id.md) · [Previous episode](256-count-editions.md) · [Next episode](258-order-the-ids.md) · [Opening series](index.md)

-->
