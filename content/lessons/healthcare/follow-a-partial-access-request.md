<!--
Umicom Bits2Banking
File: content/lessons/healthcare/follow-a-partial-access-request.md

PURPOSE:
Follow a partial access request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../assets/branding/umicom-wordmark.svg)

# Follow a partial access request

[Healthcare project guide](../../library/projects/healthcare.md)

A partial offer covers fewer units than the request. In this example the requested item is a placeholder, and the quantities are counters for a fictional exercise. Start with a fresh **Access exercise** in Healthcare or work through the table on paper.

## Record the request

1. Enter **SYN-000001** in **Synthetic patient**. Choose **Register patient**.
2. Enter **ITM-000001** in **Synthetic item** and set **Requested quantity** to **4**. Choose **Create request**.
3. Select the resulting request in the worklist. Use **PRV-000001** in **Synthetic provider** and set **Offered quantity** to **2**. Choose **Partial offer**.
4. Check the detail panel. It should show four requested, two offered and zero collected.

## Record the fictional collection

1. Select **Accept offer**, then **Simulate funding**.
2. Select **Reserve for 5 minutes**. In this exercise the reservation gives you a short period in which to record the collection.
3. With the same fictional patient and request selected, choose **Record collection** while the reservation is active.
4. Check the counts and keep the request identified in your practice notes.

| Point in the exercise | Requested | Offered | Collected | Remaining requested quantity |
| --- | ---: | ---: | ---: | ---: |
| After the partial offer | 4 | 2 | 0 | 4 |
| After the fictional collection | 4 | 2 | 2 | 2 |

The remaining quantity is four requested minus two collected. If a control refuses the action, read the selected request's status before trying again. For example, check the fictional patient ID and whether the reservation is still active.

[Previous: Open Help and Learn in Healthcare](open-help-and-learn-in-healthcare.md) · [Next: Keep a fictional review draft](keep-a-fictional-review-draft.md)
