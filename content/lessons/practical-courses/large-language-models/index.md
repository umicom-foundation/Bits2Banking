<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/large-language-models/index.md

PURPOSE:
  Guide the learner through Large language models. Read a next-token distribution.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Large language models · Read a next-token distribution

**Continue this course** · [Next lesson · Compare two possible token sequences](02/lesson.md)

[03 · Recalculate probabilities after a top-k cut](03/lesson.md) · [Video script 03](03/script.md)

[04 · Choose tokens by cumulative probability](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 03 — Tokens, Vocabulary and Text Encoding](../../10-native-ai/03-tokens-vocabulary-and-encoding.md)

**Does the most likely next token have to appear every time?**

A language model assigns scores to possible next tokens. A token can be a word or part of one. We’ll start after those scores have been converted to probabilities. The three entries here form a small worked distribution.

## 1. Follow the steps

1. **Read the context.** Take the word expected as our prompt. Use one token for each word in this exercise. A real tokenizer may split these words further.
2. **Read the choices.** Add the probabilities. They total one. A greedy decoder picks the largest, so the next word would be value.
3. **Draw a sample.** Mark a point at 0.73 on a line from zero to one. It lands inside the interval for count. Sampling gives that word a chance.

![Read the context · expected. Read the choices · 0.60  0.30  0.10. Draw a sample · 0.73 → count](trace.svg)

**Does the model change when I draw another number?**

We’re holding the prompt and the probabilities fixed. Only the draw changes. Once you append the chosen token, the input changes and the model can produce a fresh distribution.

## 2. Complete the worksheet

Draw a line ten squares long. Shade the first six squares for value, the next three for count and the last for size. Include the left endpoint of each interval and exclude its right endpoint.

```text
Token       Probability    Interval
value           0.60       [0.00, 0.60)
count           0.30       [0.60, 0.90)
size            0.10       [0.90, 1.00)
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
Greedy: value
Draw 0.73: count
```

## 3. Change one thing

Move the draw to exactly 0.90. Keep the same table.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Draw 0.90: size
```

The interval for count ends just before 0.90. The next interval starts there. Each point belongs to exactly one choice.

### If your answer is different

If two words qualify, check which end includes equality. The closing parenthesis excludes the upper limit.

## 4. Test the endpoints

Classify the draws 0, 0.59, 0.60, 0.89, 0.90 and 0.99 in order. Label the intervals on paper before placing the points.

**Worked answer.** The choices are value, value, count, count, size and size. Deliberately sampling boundaries like this checks the interval rule. It cannot estimate the distribution from six draws.

### Check your understanding

Can you infer the next three words from this table?

**Answer.** It covers one prediction for one context. Each further step needs new probabilities.

[Previous · Neural networks](../neural-networks/index.md) · [Course directory](../index.md) · [Next · Transformers](../transformers/index.md)
