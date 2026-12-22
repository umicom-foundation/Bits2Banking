<!--
Umicom Bits2Banking
File: content/start/visitor-menu-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Select a branch with switch

Follow each character through a switch and count the punctuation marks.

Point to each character in HI! as the loop advances. Draw a tick only when a switch label matches that character.

[Prepare the program](00-practice.md) · [Download classify_character.c](../../labs/native/c-workshop/classify_character.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/classify_character/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How does a string end?](01-ask-again.md) · [Episode 589](../../videos/scripts/meet-umicom/589-ask-again.md)
2. [Why does the loop stop before the zero?](02-one-key.md) · [Episode 590](../../videos/scripts/meet-umicom/590-one-key.md)
3. [What selects the branch?](03-menu-choice.md) · [Episode 591](../../videos/scripts/meet-umicom/591-menu-choice.md)
4. [What happens with no match?](04-prompt-context.md) · [Episode 592](../../videos/scripts/meet-umicom/592-prompt-context.md)
5. [Why is there no statement after the first label?](05-ticket-number.md) · [Episode 593](../../videos/scripts/meet-umicom/593-ticket-number.md)
6. [Does the count restart for each character?](06-reload-list.md) · [Episode 594](../../videos/scripts/meet-umicom/594-reload-list.md)
7. [Which statement does break leave?](07-check-commands.md) · [Episode 595](../../videos/scripts/meet-umicom/595-check-commands.md)
8. [What happens with an empty string?](08-visitor-menu.md) · [Episode 596](../../videos/scripts/meet-umicom/596-visitor-menu.md)

## Review

The exclamation mark is the only one counted here. Check that both punctuation cases lead to a single increment.

<!-- The original description is retained with the earlier lesson below.

Repeat searches, handle menu input and reload a list at the desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run a visitor menu in C

Sara has checked her request and Islam would like to do the same. Can we keep the list on screen, ask another question and leave the program running until the desk closes?

Start with [the list in a text file](../visitor-files-c/index.md). Here you'll add one choice at a time. At the end you'll have a small terminal program that lists requests, searches by name and can read a corrected file without restarting.

![Course sequence from a second search to checking an entire command line and combining the actions.](../../assets/illustrations/visitor-menu/menu-route.png)

[Prepare the menu exercises](00-practice.md)

### Keep the desk open


- [1. Ask for a second name without reopening the file](01-ask-again.md) · [Episode 589](../../videos/scripts/meet-umicom/589-ask-again.md)
- [2. Why does pressing a key still need Enter?](02-one-key.md) · [Episode 590](../../videos/scripts/meet-umicom/590-one-key.md)
- [3. Show the choices again after an action](03-menu-choice.md) · [Episode 591](../../videos/scripts/meet-umicom/591-menu-choice.md)
- [4. Let Enter cancel just one question](04-prompt-context.md) · [Episode 592](../../videos/scripts/meet-umicom/592-prompt-context.md)

### Look up a request and check new commands

- [5. Read a ticket that might have two digits](05-ticket-number.md) · [Episode 593](../../videos/scripts/meet-umicom/593-ticket-number.md)
- [6. Read a replacement without restarting](06-reload-list.md) · [Episode 594](../../videos/scripts/meet-umicom/594-reload-list.md)
- [7. Check that a rejected command leaves the next one alone](07-check-commands.md) · [Episode 595](../../videos/scripts/meet-umicom/595-check-commands.md)
- [8. Run a visitor desk that stays open](08-visitor-menu.md) · [Episode 596](../../videos/scripts/meet-umicom/596-visitor-menu.md)

## When you remember only part of the name

[Find part of a name in C](../visitor-search-c/index.md). Look for a few letters anywhere in the name and keep the original spelling and ticket numbers.

-->
