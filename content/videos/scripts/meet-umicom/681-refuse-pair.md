<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/681-refuse-pair.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 681 · Which value comes first?

[Step 5 · Save a table of scores as text](../../../start/visitor-save-c/05-refuse-pair.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, which value comes first?”

**Sammy** “The first conversion writes the index. The second writes the score.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
            ok = 0;
~~~

**Adam** “Why does the middle line start with one?”

**Sammy** “Read the arguments after the format string in order. The first is a zero-based array index. The second reads the score stored there. The space in the format keeps the two fields apart.”

## 1:00–1:40 · Work through the example

**Sammy** “Open the file as plain text and inspect the middle line.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Adam** “It contains 1 followed by a space and 73.”

*Next question on @image1 · What happens when a write fails?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/05-refuse-pair.md) on screen.*

[Work through the example](../../../start/visitor-save-c/05-refuse-pair.md) · [Previous episode](680-save-pair.md) · [Next episode](682-compare-slips.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if I press Enter halfway through a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if I press Enter halfway through a name?

**Episode 681** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Demonstrate why preflight checks cover the entire list.

## 0:00–0:31 · A familiar name in the wrong place

*Sara (@image5) brings a handwritten practice list to Sammy (@image2) in the office.*

**Sara.** Sammy, it says there’s a problem with the number. I’ve checked. Three is a perfectly good number.

**Sammy.** I agree. Which line is it on?

**Sara.** Five. Oh, hang on. I was expecting four.

**Sammy.** Read from the top. Pretend you’re the program this time. I’ll ask the questions.

## 0:31–1:03 · Read in pairs

*Zoom to @image1. Cover the last line of the right panel.*

![Sara Noor and three would take two lines. A break inside the name puts Noor on the quantity line.](../../../assets/illustrations/visitor-save/refuse-pair-start.png)

**Sammy.** First name?

**Sara.** Islam Ali.

**Sammy.** How many?

**Sara.** Two.

**Sammy.** Next name?

**Sara.** Sara.

**Sammy.** How many?

**Sara.** Noor. Ah, that’s what it’s complaining about. The rest of the name is where the number should be.

**Sammy.** Exactly. Pressing Enter in the middle makes two lines out of one name.

## 1:03–1:38 · Stop before opening the file

*Switch @image1 to the refusal and the PowerShell check.*

![The writer refuses the list and the PowerShell file check returns False.](../../../assets/illustrations/visitor-save/refuse-pair-result.png)

**Sara.** But the first person’s order was fine. Have we saved that one?

**Sammy.** We could easily have ended up with half a list. Instead we check every row while it’s still in memory. Only after they all make sense do we ask for a new file.

**Sara.** That’s why the answer to the file check is false.

## 1:38–2:05 · Another way to spot the check

*Sammy writes a six beside the name on the board.*

**Sammy.** Put the two words back together and ask for six. How far do you think we’ll get this time?

**Sara.** We only allow five. I’d expect it to stop before creating anything again.

[Work through the example](../../../start/visitor-save-c/05-refuse-pair.md) · [Previous episode](680-save-pair.md) · [Next episode](682-compare-slips.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The last line contains 2 followed by 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/05-refuse-pair.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens when a write fails?”
-->
