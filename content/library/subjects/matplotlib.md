<!--
Umicom Bits2Banking
File: content/library/subjects/matplotlib.md

PURPOSE:
Matplotlib tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Matplotlib tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A chart maps data values to visual positions or sizes. An axis label tells the reader what those values count. A table can accompany the chart when exact figures matter.

## Label a chart so its numbers make sense

1. In Python with Matplotlib installed, run the four lines together.
2. Look at which bar reaches 6 and read the vertical axis label.

```text
import matplotlib.pyplot as plt
plt.bar(["Mon", "Tue", "Wed"], [2, 4, 6])
plt.ylabel("People attending")
plt.show()
```

Wednesday has the tallest bar. The axis label tells you that 6 counts people. The chart alone cannot tell you why attendance changed.

[Follow the second worked example](../../courses/projects/read-a-small-dataset.html#matplotlib) · [Build a readable statement table](../../lessons/04-web/accessible-statement-review/01-build-a-readable-statement-table.md) · [Subject tutorials](index.md)
