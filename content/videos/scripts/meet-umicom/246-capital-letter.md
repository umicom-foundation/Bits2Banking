<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/246-capital-letter.md

PURPOSE:
Show how to compare uppercase and lowercase letters with exact-case.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will C recognise Printf if I use a capital P?

**Episode 246** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Separate text from a function call

*Sara and Sammy look at `exact-case.c` on the office monitor.*

**Sara** “Sammy, I've typed Printf with a capital P. I can see exactly what that word is. Why can't the compiler work it out?”

**Sammy** “Look at the same word in two places. Here it's between quotation marks. Down here it's the name of the function displaying our answer. Which one did you change?”

## 0:25–1:15 · Compare the first character

*Show [Compare the first character](../../../assets/illustrations/c-workshop/score-series/lookup-03-trace.svg) on @image1. Point to the quoted word, then to the function that prints it.*

**Sara** “The one outside the quotes. I thought it was like starting a sentence. I'd better put the small p back. What happens if I change the other one?”

**Sammy** “We can compare the text without trying to call a different function. Look at these three strings. Read the first letter of each one for me.”

**Sara** “A small p, a capital P and another capital P. In the last one, the rest of the letters are capitals as well.”

## 1:15–2:20 · Read the three comparisons

*Show [Read the three comparisons](../../../assets/illustrations/c-workshop/score-series/lookup-03-result.svg) on @image1. Keep the spelling on screen beside the result of the equality test.*

**Sammy** “Good. Now look at the expression we're printing. We're asking whether the two spellings are identical. Which line do you think will give us one?”

**Sara** “Only the first. I thought strcmp gave us zero for a match, though. Why am I seeing one there?”

**Sammy** “It does give us zero. We're checking whether that answer equals zero. That's the question that gives us one. Change the middle string to lowercase and check the first two lines again.”

[Follow the written steps](../../../start/computer-to-c/lookup/03-capital-letter.md) · [Previous episode](245-empty-guide.md) · [Next episode](247-same-key.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my phone find only one lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my phone find only one lift?

**Episode 246** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the original titles with temporary lower-case keys while preserving the printed text.

## 0:00–0:36 · An unexpected result

*Sara (@image5) walks in holding her phone. Sammy (@image2) pulls a chair over to the screen.*

**Sara.** Hey Sammy, I think I’ve lost two of my photographs.

**Sammy.** Before we go looking for them, what did you type?

**Sara.** Lift. I tried it twice. I still get one photograph.

**Sammy.** Can I see exactly how you typed that?

**Sara.** Here. Oh, I used a small l. Surely that doesn’t make any difference.

**Sammy.** Let’s see what difference it makes. I’ve got three of your captions here.

## 0:36–1:16 · Keep the original

**Screen shot · Office display**

Load [desk-capital-letter-desk.png](../../../assets/illustrations/office-video/desk-capital-letter-desk.png) as @image1.

![Two capitalised headings and one lower-case heading give the same lower-case key.](../../../assets/illustrations/office-video/desk-capital-letter-desk.png)

*Show @image1 on the office monitor. Trace each original to the copy beside it.*

*Sammy (@image2) points to the first letter on each slip. Sara (@image5) copies the words onto a spare sheet.*

**Sammy.** If you print that sign over there, do you want the first letter to be a capital?

**Sara.** Yes. Please don’t change my captions.

**Sammy.** How about we leave those alone and make a separate copy to search? Would you write all three words in small letters for me?

**Sara.** I’ve got the same word three times.

**Sammy.** And that’s what I’m going to compare with the word on your phone.

## 1:16–1:52 · Count again

**Screen shot · Full-screen insert**

Load [desk-capital-letter-result.png](../../../assets/illustrations/office-video/desk-capital-letter-result.png) as @image1.

![A lower-case request finds all three keys. An unconverted upper-case request misses them.](../../../assets/illustrations/office-video/desk-capital-letter-result.png)

*Cut to @image1 full screen. Wait for Sara to try the upper-case request before showing the second panel.*

*Sara (@image5) points to the two totals. Sammy (@image2) turns the phone towards her.*

**Sara.** There are all three. And I can still see which ones had a capital letter.

**Sammy.** Good. Now try it with capitals all the way through.

**Sara.** I got nothing. Did I spell it wrong?

**Sammy.** Have a look at what we copied. Did we make a lower-case copy of the question you typed?

**Sara.** No. We only did the photographs.

## 1:52–2:10 · One more copy

*Sammy (@image2) slides a fourth slip across the desk.*

**Sammy.** Write your question on that one. Let’s give it exactly the same treatment as the three captions. Then it won’t matter who used the shift key.

[Work through the example](../../../start/computer-to-c/lookup/03-capital-letter.md) · [Previous episode](245-empty-guide.md) · [Next episode](247-same-key.md) · [Opening series](index.md)

-->
