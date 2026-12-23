<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/596-visitor-menu.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 596 · What happens with an empty string?

[Step 8 · Select a branch with switch](../../../start/visitor-menu-c/08-visitor-menu.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what happens with an empty string?”

**Sammy** “The condition fails at index zero. The initial counter is still available.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    printf("Marks: %u\n", marks);
    return 0;
~~~

**Adam** “Does an empty string have a first element?”

**Sammy** “The array still contains the terminating zero. The first comparison sees it immediately. No branch runs, and the final print uses the initial value of the counter.”

## 1:00–1:40 · Work through the example

**Sammy** “Use an empty string as the input.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Adam** “Only Marks with value zero appears.”

**Sammy** “Check that both punctuation cases lead to a single increment.”

*Leave the [written exercise](../../../start/visitor-menu-c/08-visitor-menu.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/08-visitor-menu.md) · [Previous episode](595-check-commands.md) · [Next episode](597-part-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I correct the file while the desk is still open?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I correct the file while the desk is still open?

**Episode 596** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect keyboard commands, name searches and a checked reload in a complete C terminal program.

## 0:00–0:32 · Keep serving visitors

*Sara (@image5) has the practice file in her editor. Islam (@image3) takes the terminal beside Sammy (@image2).*

**Sara.** Sammy, I need to change the number of badges on my request. Do I have to wait for Islam to finish?

**Sammy.** No, keep the file open. Islam, can you check what we have for Sara at the moment?

**Islam.** Shall I choose n for name?

**Sammy.** Please. Type Sara and press Enter.

## 0:32–1:02 · Follow one trip round the desk

*Show @image1. Sammy points to the actions in the middle.*

![The desk loads once, asks for a command, then either returns to the choices or exits.](../../../assets/illustrations/visitor-menu/visitor-menu-start.png)

**Sammy.** We loaded the list when we started. We can look through that copy as often as we like. Sara, change the three to a four in your practice file and save it.

**Sara.** Done. Can Islam see four now?

**Sammy.** Let's find out. Islam, ask the very same question again.

## 1:02–1:32 · Look at the answer before reloading

*Zoom to @image1. Hold the frame on the three copies. Pause before showing the final q.*

![The program finds Sara on ticket 2 and returns to the menu. A q returns to PowerShell.](../../../assets/illustrations/visitor-menu/visitor-menu-result.png)

**Islam.** It's still three.

**Sara.** But I saved it.

**Sammy.** You did. You changed the file. The program's still looking at the copy it read earlier. Islam, choose r this time. That asks it to check the file again.

**Islam.** List reloaded. Now when I look for Sara, I've got four.

## 1:32–2:06 · Leave the practice desk as you found it

*Return to the office. Sara restores the original three, saves and nods to Islam.*

**Sammy.** Good. We've put the example back the way we found it. One last reload please. Check the list, then press q to leave.

**Sara.** So I can save the file, check what's on the desk and decide when to bring the change in.

**Sammy.** Exactly. And if there's a mistake, you still have the last list that worked.

[Work through the example](../../../start/visitor-menu-c/08-visitor-menu.md) · [Previous episode](595-check-commands.md) · [Opening series](index.md)

[Next episode · I can see Ali on the list. Why can’t the computer find it?](597-part-name.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The exclamation mark is the only one counted here.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/08-visitor-menu.md) on screen.*
-->
