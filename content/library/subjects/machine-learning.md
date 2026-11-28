<!--
Umicom Bits2Banking
File: content/library/subjects/machine-learning.md

PURPOSE:
Machine Learning tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Machine Learning tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A prediction is a value produced before the actual observation is known. Keeping an observation aside lets you measure how well a rule predicts a case it did not use.

## Judge a prediction on an unseen day

1. Use the average of the first three days as a simple prediction for day four.
2. Cover the actual value until you have written the prediction.

```text
Training counts: 2, 4, 6
Day four observed: 7
```

The predicted count is 4. It misses by 3 people. Keeping the fourth day aside lets you check the rule on an example it did not use.

[Follow the second worked example](../../courses/projects/check-a-prediction.html#machine-learning) · [Count, group and keep track of units](../../lessons/07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md) · [Subject tutorials](index.md)
