<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/read-a-small-dataset.md

PURPOSE:
Work with three attendance counts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Work with three attendance counts

Use 2, 4 and 6 as counts for three practice sessions. Start with paper or a spreadsheet. Each later tool answers a question about the same figures. Library examples assume the named tool is already installed.

## Find the missing count

**Math**

You can find a missing part of a known total by subtracting the parts already given. Adding the parts together again shows how the final number arose.

1. Three sessions have a total attendance of 12.
2. Write down the first two counts, 2 and 4.
3. Subtract them from the total.

```text
12 − 2 − 4 = ?
```

**What happens.** The missing count is 6. Check it by adding 2 + 4 + 6 to get 12.

**A second example.** Three sessions have 3, 5 and an unknown number of people. The total is 15. Work out the missing number.

**What changes.** Subtract 3 and 5 from 15 to get 7. Adding 3 + 5 + 7 checks the result.

In the full library, continue with [Find a missing number and prove it](../../07-practical-domains/mathematics-for-application-builders/04-solve-an-equation.md).

## Distinguish a typical value from the spread

**Statistics**

The median describes the middle of an ordered set. The range describes the distance between its smallest and largest values. A single unusual value can affect these two measurements differently.

1. Write 2, 4 and 6 in order.
2. Find the middle value.
3. Subtract the smallest from the largest.
4. Replace 6 with 30 and do both again.

```text
Original: 2, 4, 6
Changed:  2, 4, 30
```

**What happens.** The median stays at 4. The range grows from 4 to 28. One unusual session can change how spread out the numbers are.

**A second example.** Sort 1, 3, 7 and 9. Find the median by averaging the two middle values.

**What changes.** The median is 5 because (3 + 7) divided by 2 is 5. No individual session has to equal the median.

In the full library, continue with [Count, group and keep track of units](../../07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md).

## Total a changing column

**Excel**

A spreadsheet cell can contain a measured value or a formula. A formula that names a range reads the current values in those cells. Updating an input also updates the total.

1. Put 2, 4 and 6 in cells A1 through A3 of a new worksheet.
2. Type the formula in A4.
3. Then change A2 from 4 to 5.

```text
=SUM(A1:A3)
```

**What happens.** A4 first shows 12 and then 13. The range A1:A3 includes all three input cells and ends above the formula.

**A second example.** Enter zero in A1 and leave 4 and 6 in A2 and A3. Read the SUM formula again.

**What changes.** The result is 10. Zero contributes nothing to the total while still recording an observation.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

## Count only the filled-in sessions

**Google Sheets**

An empty cell can mean that a value has not been reported. A cell containing zero records a real measurement of none. Counting numeric observations preserves that distinction.

1. In a blank sheet, enter 2 in A1 and 6 in A3.
2. Leave A2 blank.
3. Put the formula below in B1.
4. Then enter 0 in A2.

```text
=COUNT(A1:A3)
```

**What happens.** B1 changes from 2 to 3. A recorded zero is a number. A blank cell could mean the session has yet to be reported.

**A second example.** Put 0, 4 and an empty cell in the three input positions. Compare COUNT with SUM.

**What changes.** COUNT returns 2 numeric entries and SUM returns 4. The blank cell contributes to neither result.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

## Choose between a count and a sum

**Power BI**

A card shows one summary number. Choosing a sum, count or average changes what that number means. A label giving the unit helps a reader interpret the result.

1. In Power BI Desktop use Enter data to create a table named Sessions, with an Attendees column containing 2, 4 and 6.
2. Set the column type to whole number.
3. Create the measure below and place it on a card.

```text
Total attendees = SUM(Sessions[Attendees])
```

**What happens.** The card shows 12. Counting the rows instead would show 3, the number of sessions. Give the card a title that tells the reader which number it represents.

**A second example.** Give one card the sum of 2, 4 and 6 and a second card the number of rows. Label each card with its unit.

**What changes.** The cards read 12 attendees and 3 sessions. Units tell the reader which question each card answers.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

## Find the mean of three counts

**R**

A vector groups several observations into one value. A function such as mean reads those observations, adds them together and divides the total by how many observations there are.

1. Enter each line at an R prompt.
2. Add a fourth session, with 8 attendees, and repeat the mean.

```text
sessions <- c(2, 4, 6)
mean(sessions)
mean(c(sessions, 8))
```

**What happens.** The first mean is 4. The second is 5 because the four counts add up to 20.

**A second example.** Compute mean(c(0, 2, 4)). Then compute mean(c(2, 4)).

**What changes.** The means are 2 and 3. A recorded zero counts as one observation in the first calculation.

In the full library, continue with [Count, group and keep track of units](../../07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md).

## Add arrays of two daily counts

**NumPy**

Two arrays can store counts for corresponding days. Element-by-element addition combines the first day with the first day and so on. The order gives the positions their meaning.

1. At a Python prompt with NumPy installed, enter the lines below.
2. Read each position as one day.

```text
import numpy as np
morning = np.array([2, 4])
evening = np.array([1, 2])
print(morning + evening)
```

**What happens.** The result contains 3 and 6. NumPy adds the first day to the first day and the second to the second.

**A second example.** Add [1, 0, 2] and [2, 4, 1] as NumPy arrays. Keep the day order the same in both.

**What changes.** The totals are [3, 4, 3]. Each result pairs the two observations at the same position.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

## Keep only sessions with four or more attendees

**Pandas**

A filter keeps rows that meet a condition. Including an equals sign changes whether a row exactly at the threshold belongs in the result.

1. In Python with pandas installed, create the series, select its qualifying values and print them as a list.

```text
import pandas as pd
counts = pd.Series([2, 4, 6])
print(counts[counts >= 4].tolist())
```

**What happens.** The list contains 4 and 6. Changing >= to > leaves just 6.

**A second example.** Keep the attendance values 2, 4 and 6. Use your filter with a threshold of 7.

**What changes.** The filtered list is empty. That is a valid result when no observation meets the condition.

In the full library, continue with [Add posted cents in a spreadsheet](../../04-web/practical-web-and-data-foundations/05-add-posted-cents-in-a-spreadsheet.md).

## Compare how far two observations are apart

**SciPy**

A distance compares two observations made with the same coordinates. Identical observations have distance zero. Larger coordinate differences can produce a larger distance.

1. In a Python environment with SciPy, use the sample below.
2. Each pair gives a morning and evening count.
3. Only the morning count changes between these two days.

```text
from scipy.spatial.distance import euclidean
print(euclidean([2, 4], [5, 4]))
```

**What happens.** The distance is 3.0. Changing the second pair to [2, 4] gives zero because both measurements then match.

**A second example.** Use the same distance function on the points [0, 0] and [3, 4]. Draw their horizontal and vertical gaps.

**What changes.** The straight-line distance is 5. Its square is 3 × 3 + 4 × 4, which is 25.

In the full library, continue with [Count, group and keep track of units](../../07-practical-domains/mathematics-for-application-builders/01-count-in-cents.md).

## Label a chart so its numbers make sense

**Matplotlib**

A chart maps data values to visual positions or sizes. An axis label tells the reader what those values count. A table can accompany the chart when exact figures matter.

1. In Python with Matplotlib installed, run the four lines together.
2. Look at which bar reaches 6 and read the vertical axis label.

```text
import matplotlib.pyplot as plt
plt.bar(["Mon", "Tue", "Wed"], [2, 4, 6])
plt.ylabel("People attending")
plt.show()
```

**What happens.** Wednesday has the tallest bar. The axis label tells you that 6 counts people. The chart alone cannot tell you why attendance changed.

**A second example.** Write the values from your chart in a small two-column table with day and attendees. Compare the largest entry.

**What changes.** The largest number and the tallest bar refer to the same day. The table gives the exact count to someone reading without the chart.

In the full library, continue with [Build a readable statement table](../../04-web/accessible-statement-review/01-build-a-readable-statement-table.md).

## Decide whether two rows describe one session

**Data Science**

Before adding observations, find out what one row represents. Two records for the same session can be legitimate updates or accidental copies. The session identifier helps you investigate.

1. Copy the sample on paper.
2. Compare both the session ID and the attendance before adding.
3. Mark the repeated row for review.

```text
s1,2
s2,4
s2,4
s3,6
```

**What happens.** Counting every row gives 16. If the two s2 rows are confirmed copies of one session, the corrected total is 12. Keep a note of why you excluded a row.

**A second example.** Compare two rows with the same session number but different attendance counts. Can you discard either just from the number?

**What changes.** The shared number flags a conflict. Check the source before choosing a count and record how you resolved it.

In the full library, continue with [Tables, rows and questions](../../04-web/learning-sql/01-tables-rows-and-questions.md).

[Open the browser edition](../../../courses/projects/read-a-small-dataset.html) · [Choose another written tutorial](index.md)
