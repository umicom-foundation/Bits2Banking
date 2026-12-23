<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/649-end-prefix.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 649 · What eliminates a smaller value?

[Step 5 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/05-end-prefix.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what eliminates a smaller value?”

**Sammy** “A value below the key cannot be the answer. All earlier entries are also smaller.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
~~~

**Adam** “What happens to a value strictly below the key?”

**Sammy** “Its position cannot be the answer. Since the array is ordered, the earlier values can’t qualify either. Advance the lower bound past the position just examined.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare 33 with 72.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Adam** “The new lower bound is 1.”

*Next question on @image1 · Can a position exist without a match?*

*Leave the [written exercise](../../../start/visitor-prefix-c/05-end-prefix.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/05-end-prefix.md) · [Previous episode](648-first-prefix.md) · [Next episode](650-prefix-tickets.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where do I stop reading the suggestions?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where do I stop reading the suggestions?

**Episode 649** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the position just beyond the matching names by changing how equality moves the search.

## 0:00–0:36 · Two bookmarks

*Sara (@image5) puts a slip before Ali Hassan on the printed list. Sammy (@image2) hands her a second slip.*

**Sara.** I’ve still got the first position you asked me to keep. What do you want me to do with this one?

**Sammy.** Put it just after the last person whose name starts with Ali. Now, without counting the names one by one, tell me how many you’ve got.

**Sara.** My first slip’s at one. The second’s just before four. That gives me three.

## 0:36–1:14 · Which way on a match?

*Zoom to @image1. Sammy points to the changing group of names.*

![Islam Ali limits the end to four. Alina Noor and Alison move the start of this second search up to four.](../../../assets/illustrations/visitor-prefix/end-prefix-start.png)

**Sammy.** Let’s see whether the program agrees with you. Islam comes too late. Alina starts with Ali. Last time we went back when that happened. Which way do we go now?

**Sara.** I’m looking for the other end. So I need to go past her. And past Alison as well.

**Sammy.** Exactly. That little equals sign in the comparison tells the program to carry on past a match.

## 1:14–1:42 · Who is outside the group?

*Switch @image1 to PowerShell. Pause beside the first and last names in the transcript.*

![PowerShell reports a stop at four and three suggestions, Ali Hassan, Alina Noor and Alison.](../../../assets/illustrations/visitor-prefix/end-prefix-result.png)

**Sara.** It checked Islam first but she isn’t on the list at the bottom.

**Sammy.** That’s where you put your second slip. We stop before her. Read me the three names we did keep.

**Sara.** Ali Hassan, Alina Noor and Alison. Three, just as we thought.

## 1:42–2:05 · Move both marks

*Sara writes a new question on the slip.*

**Sara.** If I change the letters to S, do I leave the first slip where it is?

**Sammy.** No. Both marks depend on the question. Let’s get the computer to find both of them for us.

[Work through the example](../../../start/visitor-prefix-c/05-end-prefix.md) · [Previous episode](648-first-prefix.md) · [Next episode](650-prefix-tickets.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first occurrence is at position 1 even though we inspect position 2 first.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/05-end-prefix.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a position exist without a match?”
-->
