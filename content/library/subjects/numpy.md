<!--
Umicom Bits2Banking
File: content/library/subjects/numpy.md

PURPOSE:
NumPy tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# NumPy tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Two arrays can store counts for corresponding days. Element-by-element addition combines the first day with the first day and so on. The order gives the positions their meaning.

## Add arrays of two daily counts

1. At a Python prompt with NumPy installed, enter the lines below.
2. Read each position as one day.

```text
import numpy as np
morning = np.array([2, 4])
evening = np.array([1, 2])
print(morning + evening)
```

The result contains 3 and 6. NumPy adds the first day to the first day and the second to the second.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#numpy) · [Add posted cents in a spreadsheet](../../lessons/04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md) · [Subject tutorials](index.md)
