<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/610-check-word.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 610 · Is a prefix a complete word?

[Step 6 · Compare complete words in a string](../../../start/visitor-words-c/06-check-word.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, is a prefix a complete word?”

**Sammy** “A shorter key fails the length check even when its letters match.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
~~~

**Sara** “Wouldn’t the first three characters still match?”

**Sammy** “They would. That’s why the length check comes first. The three letters of the shortened key cannot fill the five positions in the word. The second comparison is skipped.”

## 1:00–1:40 · Work through the example

**Sammy** “Search for wor instead.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Sara** “No whole word appears.”

*Next question on @image1 · Can equal lengths hide different words?*

*Leave the [written exercise](../../../start/visitor-words-c/06-check-word.md) on screen.*

[Work through the example](../../../start/visitor-words-c/06-check-word.md) · [Previous episode](609-case-choice.md) · [Next episode](611-one-word-prompt.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would you split a name at a hyphen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would you split a name at a hyphen?

**Episode 610** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Exercise the word search with punctuation, tabs, repeated spaces and a later occurrence.

## 0:00–0:40 · A detail on the badge

*Sara (@image5) brings two different spellings to Sammy (@image2) at the desk.*

**Sara.** Sammy, can I ask you something about these names before I try the search?

**Sammy.** Of course you can.

**Sara.** I've got Ali with a hyphen and Reza after it. Am I supposed to split that down the middle?

**Sammy.** I'd leave the name the way the visitor gave it to us. The question for our exercise is what we want to find when someone looks for a whole word.

## 0:40–1:20 · Agree on the rule

*Show @image1. Sammy points to the hyphen and then to the apostrophe.*

![A hyphen and an apostrophe stay in the word. A space or a tab starts a gap.](../../../assets/illustrations/visitor-words/check-word-start.png)

**Sammy.** For this desk we've agreed to separate words where we see spaces or tabs. So if I ask you for the whole word Ali, would you include the one with the hyphen?

**Sara.** No. I'd type the whole thing, with the hyphen. And I'd keep the apostrophe in the other example as well.

**Sammy.** Exactly. Now let's write down those answers before we make any more changes to the program.

## 1:20–1:49 · What did we check?

*Zoom to @image1. Sara opens the table from the lesson alongside the report.*

![The expected summary shows ten word checks agreeing.](../../../assets/illustrations/visitor-words/check-word-result.png)

**Sara.** Ten checks. I can see the one with the hyphen twice.

**Sammy.** Read the question on each line. First we're asking for just Ali. Next we're asking for the full spelling. We should get two different answers.

**Sara.** And there's one with two spaces in the middle.

## 1:49–2:15 · One change to the sample

*Sara crosses out one of the two spaces on the practice sheet.*

**Sammy.** Try taking just one of those spaces away. The name you're looking for is still there. Do you expect the check to agree?

**Sara.** No. It'll start one place earlier.

**Sammy.** That's precisely what we want the check to pick up.

[Work through the example](../../../start/visitor-words-c/06-check-word.md) · [Previous episode](609-case-choice.md) · [Next episode](611-one-word-prompt.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check which characters belong to the separator set before comparing the words.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/06-check-word.md) on screen.*

**Sammy** “Here’s a question for the next step. Can equal lengths hide different words?”
-->
