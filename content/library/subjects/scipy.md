<!--
Umicom Bits2Banking
File: content/library/subjects/scipy.md

PURPOSE:
SciPy tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# SciPy tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A distance compares two observations made with the same coordinates. Identical observations have distance zero. Larger coordinate differences can produce a larger distance.

## Compare how far two observations are apart

1. In a Python environment with SciPy, use the sample below.
2. Each pair gives a morning and evening count.
3. Only the morning count changes between these two days.

```text
from scipy.spatial.distance import euclidean
print(euclidean([2, 4], [5, 4]))
```

The distance is 3.0. Changing the second pair to [2, 4] gives zero because both measurements then match.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#scipy) · [Count, group and keep track of units](../../lessons/07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md) · [Subject tutorials](index.md)
