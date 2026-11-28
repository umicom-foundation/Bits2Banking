<!--
Umicom Bits2Banking
File: content/library/subjects/r.md

PURPOSE:
R tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# R tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A vector groups several observations into one value. A function such as mean reads those observations, adds them together and divides the total by how many observations there are.

## Find the mean of three counts

1. Enter each line at an R prompt.
2. Add a fourth session, with 8 attendees, and repeat the mean.

```text
sessions <- c(2, 4, 6)
mean(sessions)
mean(c(sessions, 8))
```

The first mean is 4. The second is 5 because the four counts add up to 20.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#r) · [Count, group and keep track of units](../../lessons/07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md) · [Subject tutorials](index.md)
