<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/167-shorter.md

PURPOSE:
Stage the office conversation “Where did those extra letters come from?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
