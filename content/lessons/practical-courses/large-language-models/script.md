<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/script.md

PURPOSE:
  Record a demonstration for Large language models. Read a next-token distribution.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a next-token distribution · Large language models

**Continue this course** · [Next script · Compare two possible token sequences](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Draw a line ten squares long. Shade the first six squares for value, the next three for count and the last for size. Include the left endpoint of each interval and exclude its right endpoint.

```text
Token       Probability    Interval
value           0.60       [0.00, 0.60)
count           0.30       [0.60, 0.90)
size            0.10       [0.90, 1.00)
```

## 0:00–0:28 · Read the context

*Show the question on @image1. Keep the answer out of view.*

**Islam.** Does the most likely next token have to appear every time?

**Sammy.** A language model assigns scores to possible next tokens. A token can be a word or part of one. We’ll start after those scores have been converted to probabilities. The three entries here form a small worked distribution.

## 0:28–1:20 · Read the choices

![Read the context · expected. Read the choices · 0.60  0.30  0.10. Draw a sample · 0.73 → count](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Take the word expected as our prompt. Use one token for each word in this exercise. A real tokenizer may split these words further.

**Sammy.** Add the probabilities. They total one. A greedy decoder picks the largest, so the next word would be value.

**Sammy.** Mark a point at 0.73 on a line from zero to one. It lands inside the interval for count. Sampling gives that word a chance.

**Islam.** Does the model change when I draw another number?

**Sammy.** We’re holding the prompt and the probabilities fixed. Only the draw changes. Once you append the chosen token, the input changes and the model can produce a fresh distribution.

## 1:20–1:58 · Draw a sample

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Work down the entries and mark each step. Pan right and hold the result.*

```text
Greedy: value
Draw 0.73: count
```

**Islam.** Which interval owns the point where two colours meet?

**Sammy.** Move the draw to exactly 0.90. Keep the same table.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Draw 0.90: size
```

**Sammy.** The interval for count ends just before 0.90. The next interval starts there. Each point belongs to exactly one choice.

**Islam.** Can you infer the next three words from this table?

**Sammy.** It covers one prediction for one context. Each further step needs new probabilities.

**Sammy.** If two words qualify, check which end includes equality. The closing parenthesis excludes the upper limit.

[Return to the lesson](index.md)
