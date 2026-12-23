<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/167-shorter.md

PURPOSE:
Show how to end a shorter string in the right place with shorten-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How did two digits turn into 720?

**Episode 167** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count the four bytes

*Sara and Sammy look at `shorten-score.c` on the office monitor.*

**Sara** “Sammy, I've got a score of seven hundred and twenty. I was only trying to put 72 on the screen. Where on earth did that last zero come from?”

**Sammy** “Let's have a look at what was in the array before you started. You had a hundred. Can you point to the three characters that made up that number?”

## 0:25–1:15 · Locate the old digit

*Show [Locate the old digit](../../../assets/illustrations/c-workshop/score-series/edit-03-trace.svg) on @image1. Point at the old digit zero and then the terminator.*

**Sara** “One, zero, zero. But there's another zero on the right, with a backslash. Do we print that one as well?”

**Sammy** “No. That one's a marker. It tells the function where the string ends. Now put your seven in the first space and your two in the next. What's still sitting in the third space?”

**Sara** “The last digit from a hundred. Oh, so I've written two characters and it's still reading three. Can I move the marker back one place?”

## 1:15–2:20 · Read up to the first zero byte

*Show [Read up to the first zero byte](../../../assets/illustrations/c-workshop/score-series/edit-03-result.svg) on @image1. Follow the first string up to index 3 and the second up to index 2.*

**Sammy** “Exactly. Let's put it at index two. Remember, we started counting at zero. Now watch what the program prints before and after that one assignment.”

**Sara** “There it is. First 720, then 72. But the last line says zero twice. Have I got two endings now?”

**Sammy** “There are two zero bytes. The first one is enough. When the print function reaches that byte, it stops reading the string. Try putting the first marker immediately after the seven. What would you expect to see?”

[Follow the written steps](../../../start/computer-to-c/editing/03-shorter.md) · [Previous episode](166-alias.md) · [Next episode](168-fit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did those extra letters come from?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did those extra letters come from?

**Episode 167** · Target 2:42 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the end of a C string when a shorter title replaces a longer one.

## 0:00–0:33 · A spare word

*Adam (@image4) comes back from the printer with a proof. Sammy (@image2) turns the paper towards the camera.*

**Adam.** Sammy, where did the seven come from?

**Sammy.** What did you ask it to print?

**Adam.** Dock. Four letters. It’s printed Dock seven.

**Sammy.** Can I see the label you started with?

**Adam.** Pier seven.

**Sammy.** Ah. Put those two pieces of paper on top of one another. Hold them up to the light.

**Adam.** The sevens are in exactly the same place.

## 0:33–1:39 · Four letters

**Screen shot · Office display**

Load [caption-shorter-desk.png](../../../assets/illustrations/office-video/caption-shorter-desk.png) as @image1.

![The four letters Dock leave a space and seven before the old zero.](../../../assets/illustrations/office-video/caption-shorter-desk.png)

*Show @image1 on the office monitor. Hold the right pane while Adam reads beyond the k.*

*Sammy (@image2) covers the first four letters of the old caption with a small strip of paper.*

**Sammy.** There you are. I’ve covered Pier. Write Dock on that strip for me. Now read the whole label.

**Adam.** Dock seven. So I only changed the first four letters.

**Sammy.** Yes. When you asked the computer to copy four letters it did exactly that. Where does it think the title ends?

**Adam.** How does it know?

**Sammy.** Have a look just after the n. See that backslash and zero? That’s how we draw one byte with the value zero.

**Adam.** So when it prints the title, it goes all the way up to that.

**Sammy.** Good. Cover the bottom row for a second and try it yourself with a pencil. Replace just the first four letters. Read out whatever you can see before you reach the zero.

## 1:39–2:16 · Move the end

**Screen shot · Full-screen insert**

Load [caption-shorter-result.png](../../../assets/illustrations/office-video/caption-shorter-result.png) as @image1.

![The new zero at position 4 stops the output after Dock.](../../../assets/illustrations/office-video/caption-shorter-result.png)

*Cut to @image1 full screen. Point at position 4, then at the closing bracket.*

*Adam (@image4) draws an end marker under the space after Dock.*

**Sammy.** Where would you put another one?

**Adam.** Just after the k. That’s number four if I start at zero.

**Sammy.** Let’s try it. Now read what’s inside the brackets.

**Adam.** Dock. That’s it. But I can still see seven up there in the boxes.

**Sammy.** Well spotted. We’ve told the program where to stop reading the name. We haven’t rubbed out the whole row.

## 2:16–2:42 · Leave room

*Sammy (@image2) counts twelve spaces on the label holder.*

**Adam.** I suppose if I used every box for a letter, I’d have nowhere left to put that zero.

**Sammy.** Exactly. So before we let anybody type a new name, what’s the first thing we ought to check?

**Adam.** Whether it fits, including that last box.

[Work through the example](../../../start/computer-to-c/editing/03-shorter.md) · [Previous episode](166-alias.md) · [Next episode](168-fit.md) · [Opening series](index.md)

-->
