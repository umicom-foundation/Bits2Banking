<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/check-a-prediction.md

PURPOSE:
Check an answer before relying on it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Check an answer before relying on it

Use only the invented table below. These activities can all be done on paper. The historical assistant examples refer to old course labels and require no account or particular model.

## Write a rule a reader can check

**AI**

A rule can assign a label from a value. Writing the rule down gives people a clear explanation of the label and a simple baseline for later work with predictions.

1. Choose whether a course page should say Started or Complete.
2. Apply the rule below to two learners who have finished 2 and 3 lessons.

```text
Total lessons: 3
If completed equals total, show Complete.
Otherwise show Started.
```

**What happens.** The first learner sees Started and the second sees Complete. This is a hand-written rule. It gives you a simple result against which to compare a prediction.

**A second example.** Write a rule that marks a course Complete once three exercises are finished. Test starting counts of 2, 3 and 4.

**What changes.** The results are Started, Complete and Complete. Checking the value exactly at the boundary tests what “once three” means.

In the full library, continue with [Make a decision with if](../../03-native-code/programming-across-languages/03-decide-with-an-if.md).

## Judge a prediction on an unseen day

**Machine Learning**

A prediction is a value produced before the actual observation is known. Keeping an observation aside lets you measure how well a rule predicts a case it did not use.

1. Use the average of the first three days as a simple prediction for day four.
2. Cover the actual value until you have written the prediction.

```text
Training counts: 2, 4, 6
Day four observed: 7
```

**What happens.** The predicted count is 4. It misses by 3 people. Keeping the fourth day aside lets you check the rule on an example it did not use.

**A second example.** A model predicts 4 people tomorrow. The actual count is 3. Calculate the absolute error and give its unit.

**What changes.** The absolute error is 1 person. An absolute error measures the size of the difference in either direction.

In the full library, continue with [Count, group and keep track of units](../../07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md).

## Check a generated summary against the record

**Generative AI**

A generated summary can combine a true observation with an unsupported explanation. Comparing each claim with the original record lets you keep useful wording while correcting the unsupported part.

1. Read the record and the draft.
2. Underline the part the data supports.
3. Rewrite any part that assumes a reason.

```text
Record: Monday 2, Tuesday 4.
Draft: Attendance doubled because the new room is larger.
```

**What happens.** The counts support doubled. They give no reason. A grounded rewrite is Tuesday had four attendees, up from two on Monday.

**A second example.** A summary says attendance doubled from 3 to 6 because the course became easier. Underline the words the two counts support.

**What changes.** The counts support doubled. They supply no evidence about course difficulty. Keep the two observations with the summary.

In the full library, continue with [Prepare image-caption pairs with provenance](../../05-ai/generative-ai-foundations/02-caption-and-image-pairs.md).

## Read an older assistant transcript

**ChatGPT-3.5**

An older assistant transcript is a document you can study, even when the product interface has changed. Recomputing a small total gives a concrete way to evaluate a statement in that document.

1. Suppose a saved transcript labelled ChatGPT-3.5 says the three sessions below total 14.
2. Add the values yourself.
3. Record the original answer alongside the correction.

```text
Input: 2, 4, 6
Saved answer: 14
```

**What happens.** The verified total is 12. Recording both numbers makes the correction understandable even when that historical interface is unavailable.

**A second example.** In a saved practice transcript, replace the numbers with 1, 3 and 5. Independently calculate the answer before reviewing the reply.

**What changes.** The expected sum is 9. A written expected value lets you check the transcript even if the old service is unavailable.

In the full library, continue with [Write the expected result](../../05-engineering/automated-testing-with-umicom/01-write-the-expected-result.md).

## Compare answers on a fixed question

**ChatGPT-4**

The operation requested in a question matters. A sum and a mean can both be calculated correctly from the same numbers. Comparing a reply with the requested operation identifies the relevant answer.

1. An archived GPT-4 exercise asks for a mean.
2. Use the same wording and data for both candidate answers and check the working.

```text
Question: What is the mean of 2, 4 and 6?
Answer A: 4. Answer B: 12.
```

**What happens.** A is correct because 12 divided by 3 is 4. B is the sum. Keep the question with the answers so a reader can see which operation was requested.

**A second example.** Ask on paper for the mean of 3 and 9. One sample answer says 12 and another says 6. Check both against the question.

**What changes.** The mean is 6. The answer 12 gives the sum, which is an intermediate step.

In the full library, continue with [Count, group and keep track of units](../../07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md).

## Separate an observation from a guessed cause

**Google Bard**

A statement about what happened and a statement about why it happened need different evidence. A saved assistant response is a useful place to practise separating those two claims.

1. In this historical Bard exercise, label each sentence Observed or Guess and explain what extra information would support the second.

```text
The Tuesday count rose from 2 to 4.
It rose because everyone preferred Tuesday.
```

**What happens.** The first statement can be checked against attendance records. The second would need evidence about preferences. The product name on an old transcript does not verify its claims.

**A second example.** A practice summary says “Friday had eight attendees and was everyone's favourite.” What extra evidence would establish the second claim?

**What changes.** Attendance can establish the first figure. A preference claim would require separate evidence from the learners.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

[Open the browser edition](../../../courses/projects/check-a-prediction.html) · [Choose another written tutorial](index.md)
