<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/599-name-offset.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 599 · What does a successful search return?

[Step 3 · Find a substring in C](../../../start/visitor-search-c/03-name-offset.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what does a successful search return?”

**Sammy** “The pointer designates the start of the first matching sequence.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char key[] = "or";
    const char *hit = strstr(text, key);
    if (!hit) {
~~~

**Sara** “Which occurrence will I get when there are two matches?”

**Sammy** “Start at the beginning and stop as soon as the whole key matches. The returned pointer points into the original string at the first matching position.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the key to l.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Sara** “The first l is at index 2.”

*Next question on @image1 · What if the case differs?*

*Leave the [written exercise](../../../start/visitor-search-c/03-name-offset.md) on screen.*

[Work through the example](../../../start/visitor-search-c/03-name-offset.md) · [Previous episode](598-empty-search.md) · [Next episode](600-mark-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is the A in sixth place or seventh?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is the A in sixth place or seventh?

**Episode 599** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the position of a match and show the difference between a byte offset and a place counted from one.

## 0:00–0:30 · Two answers on the same pad

*Sammy (@image2) writes Islam Ali on a pad. Adam (@image4) counts along the letters.*

**Adam.** Sammy, your program says six. I've counted it twice and I've got seven.

**Sammy.** Did you include the space?

**Adam.** Of course I did. I remembered that one.

**Sammy.** Good. Keep your finger on the A. Let's start again and this time I'll ask you a slightly different question.

## 0:30–1:18 · Count how far you move

*Bring up @image1. Sammy starts under the first I on both sides.*

![In Islam Ali, A is at offset six, the seventh place when counting from one.](../../../assets/illustrations/visitor-search/name-offset-start.png)

**Sammy.** Put your finger under the I for me. How far have you moved from the beginning?

**Adam.** I haven't moved yet.

**Sammy.** Exactly. Zero. Now move one place to the right.

**Adam.** I'm under the s. One move, second letter. Ah, I know what you're going to say.

**Sammy.** Go on then. Carry on until you reach that capital A.

**Adam.** Six moves. It's the seventh place but I only moved six times.

**Sammy.** That's what we call the offset. Here we're measuring it in bytes.

## 1:18–1:44 · Follow the pointer

*Zoom to @image1. Adam reads the first line before the two numbers.*

![The program prints Ali, byte offset 6 and place 7.](../../../assets/illustrations/visitor-search/name-offset-result.png)

**Adam.** It says Ali at the top. Did you copy that into a separate box?

**Sammy.** No. The search told us where the A was. We asked the computer to start printing from there and carry on until the end of the name.

## 1:44–2:07 · Try a piece in the middle

*Sammy underlines the letters l, a and m in Islam.*

**Sammy.** Now if I look for these three letters, where do you think it'll stop printing?

**Adam.** Just after the m?

**Sammy.** Let's try it. Look carefully at what happens to the rest of the name.

[Work through the example](../../../start/visitor-search-c/03-name-offset.md) · [Previous episode](598-empty-search.md) · [Next episode](600-mark-name.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If you see the entire suffix, check the precision in the last format.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/03-name-offset.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the case differs?”
-->
