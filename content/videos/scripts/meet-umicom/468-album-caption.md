<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/468-album-caption.md

PURPOSE:
Demonstrate the lesson with single-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I keep the entire title after the number?

**Episode 468** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Locate the first full stop

*Sara and Sammy look at `single-topic.c` on the office monitor.*

**Sara** “I'm reading fifty, full stop, The switch Statement. If I split the whole line at spaces, I get three separate words. I'd like to keep the title together.”

**Sammy** “Write 50. The switch Statement. Mark the first full stop and the space that follows it. The characters before the mark give the number. Starting two places after the mark, read everything to the end of the line.”

## 0:25–1:15 · Mark the separator

*Show [Mark the separator](../../../assets/illustrations/c-workshop/score-series/outline-key-08-trace.svg) on @image1. Start at the full stop and move two positions.*

**Sara** “The title starts at the capital T and runs to the end. I only have to find the one separator after the number.”

**Sammy** “The parser copies the digits to a short string and validates the number. It checks that the title is present and fits in the array. The final copy includes the terminating zero. Spaces inside the title are preserved.”

**Sara** “What if a title has another full stop later on? Would that cut off the last part?”

## 1:15–2:20 · Inspect the parsed members

*Show [Inspect the parsed members](../../../assets/illustrations/c-workshop/score-series/outline-key-08-result.svg) on @image1. Read the complete title including its spaces.*

**Sammy** “Look at which occurrence the search function returns. After we find the first full stop, do we ask it to find another one or do we measure the remaining string?”

**Sara** “We measure everything that's left. The other punctuation would belong to the title. I don't need to take the words apart and put them back together.”

**Sammy** “Try 43. Nested loops. Check both fields. Now omit the space after the full stop. The program should return one without printing an entry. Which condition rejects the new spelling?”

[Follow the written steps](../../../start/computer-to-c/match-photos/08-album-caption.md) · [Previous episode](467-borrow-a-card.md) · [Next episode](469-read-the-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I need to write another search for the full guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I need to write another search for the full guide?

**Episode 468** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the course album functions to add two pictures and look one up.

## 0:00–0:38 · Back in the editor

*Islam (@image3) opens the original photo project. Sammy (@image2) sits down beside her. Adam (@image4) holds the little tray from the last exercise.*

**Islam.** Sammy, have a look at this. We’ve already got a way of finding a photograph. Why did we spend all that time writing one yesterday?

**Sammy.** Adam, would you have known what this line gave you if I’d shown you the album first?

**Adam.** I’d have guessed it gave you the words.

**Islam.** And now?

**Adam.** It points to the whole picture record. I can ask it for the number as well.

## 0:38–1:13 · Same job, different names

**Screen shot · Office display**

Load [match-album-caption-desk.png](../../../assets/illustrations/office-video/match-album-caption-desk.png) as @image1.

![Card number corresponds to id and caption corresponds to title.](../../../assets/illustrations/office-video/match-album-caption-desk.png)

*Show @image1 on the office monitor. Hold the pointer on the title member.*

*Islam (@image3) opens the header. Sammy (@image2) places the handwritten card alongside it.*

**Adam.** I can’t find anything called caption in here.

**Sammy.** Read the two things that make up a picture.

**Adam.** There’s an integer called id and a row of characters called title.

**Islam.** In this guide I used title for the words underneath the photograph.

**Adam.** So my number’s your id. And my caption’s your title. All right, I can work with that.

## 1:13–1:49 · Ask for the record

**Screen shot · Full-screen insert**

Load [match-album-caption-result.png](../../../assets/illustrations/office-video/match-album-caption-result.png) as @image1.

![Find 44 provides the title Lift lobby while the album owns the record.](../../../assets/illustrations/office-video/match-album-caption-result.png)

*Cut to @image1 full screen. Stop on the search result before showing release.*

*Sammy (@image2) points to the two insertions. Islam (@image3) reads the search result.*

**Sammy.** Before you look anything up, try giving the second photograph the same number as the first.

**Adam.** It stops. It won’t put both of them in.

**Sammy.** Now you know why the search can come straight back when it finds forty four. What’s the other thing you have to check?

**Adam.** That it actually found something before I read the title.

## 1:49–2:11 · Finish with the book

*Adam (@image4) slides the tray back towards Islam (@image3). Sammy (@image2) points to the call that releases the album.*

**Adam.** I’ll get the title off the screen and then you can put the book away.

**Islam.** Good. Next time could we use the list I’ve already typed up? There are more than two photographs in there.

[Work through the example](../../../start/computer-to-c/match-photos/08-album-caption.md) · [Previous episode](467-borrow-a-card.md) · [Next episode](469-read-the-guide.md) · [Opening series](index.md)

-->
