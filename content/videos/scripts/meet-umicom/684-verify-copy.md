<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/684-verify-copy.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 684 · Does the exit status agree with the message?

[Step 8 · Save a table of scores as text](../../../start/visitor-save-c/08-verify-copy.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does the exit status agree with the message?”

**Sammy** “The final two expressions use the same condition.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    puts(ok ? "Saved table.txt" : "Write failed");
    return ok ? 0 : 1;
}
~~~

**Adam** “Why does a true value give the system a zero?”

**Sammy** “The variable records whether the work succeeded. The return expression translates that answer into the program’s exit convention. Read the message first, then check the status before starting another command.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the message and exit code for a fresh file.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Adam** “Saved corresponds to status zero.”

**Sammy** “If creation fails, keep the old file and try a fresh folder.”

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/08-verify-copy.md) on screen.*

[Work through the example](../../../start/visitor-save-c/08-verify-copy.md) · [Previous episode](683-confirm-copy.md) · [Next episode](685-copy-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we know only Alison’s order changed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we know only Alison’s order changed?

**Episode 684** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reload both files and check names, order and the single intended quantity change.

## 0:00–0:32 · A second change nobody asked for

*Sammy (@image2) puts a practice copy on the computer Sara (@image5) is using. Islam (@image3) keeps the original open beside him.*

**Sammy.** Sara, I’ve changed a second order in one of these practice copies. Do you think you’d spot it if you only looked at Alison’s name?

**Sara.** Probably not. I’d see two badges under her name and think everything was fine.

**Islam.** Let’s make a list of exactly what we expect first.

## 0:32–1:07 · Prepare the answer independently

*Zoom to @image1. Islam points at the original on the left.*

![Build an expected list from pages.txt, change just ticket six in memory and compare it with amended.txt.](../../../assets/illustrations/visitor-save/verify-copy-start.png)

**Sammy.** We know what was in the original. Make a copy in memory and change just ticket six. That gives us the result we expect.

**Sara.** Then open the saved file separately. If somebody changed another name, we’ll see it when we go through the list.

**Sammy.** Right. Start by checking that we’ve still got the same number of requests.

## 1:07–1:37 · Read the good copy

*Switch @image1 to the terminal showing seven checked tickets.*

![The program checks seven tickets. Only Alison changes from one to two copies.](../../../assets/illustrations/visitor-save/verify-copy-result.png)

**Islam.** Seven checked. Only Alison’s quantity changed. So this is the copy I saved earlier.

**Sara.** Where did you put the other one?

**Sammy.** I called it trial. Have a look at the last step in the lesson. You can make your own copy and try the same change.

## 1:37–2:02 · Find the other ticket

*Sara compares the fourth line of the practice copy with the original.*

**Sara.** You changed my three to four. That’s ticket two.

**Sammy.** Exactly. Point the reader at your trial file, compile again and see if it sends you back to that ticket.

[Work through the example](../../../start/visitor-save-c/08-verify-copy.md) · [Previous episode](683-confirm-copy.md) · [Opening series](index.md)

[Next episode · If I click twice, how many will I get?](685-copy-step.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The last line contains 2 followed by 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/08-verify-copy.md) on screen.*
-->
