<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/banking-technology-foundations/05-read-a-saved-reconciliation.md

PURPOSE:
Read the original comparison, investigation and saved ledger history as separate facts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

<!-- The two Markdown images below use the site theme classes to show the approved wordmark. The previous picture is retained for review.
<picture>
  <source srcset="../../../assets/branding/umicom-wordmark-on-dark.svg" media="(prefers-color-scheme: dark)">
  <img src="../../../assets/branding/umicom-wordmark.svg" width="220" alt="Umicom">
</picture>
-->
![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="220" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="220" }

# Read a saved reconciliation and its revisions

[Course contents](index.md) · [Previous lesson](04-explain-retries-at-machine-level.md) · [Browser edition](../../../courses/banking-technology-foundations/lessons/05-read-a-saved-reconciliation.html)

Imagine you are picking up a colleague's investigation. The booked balance was zero, but the statement they checked showed GBP 1.00. You want to know what they recorded and whether the case still needs attention. You can work through the example on this page. The terminal exercise is optional.

## Follow the saved events

A **reconciliation** compares two records. In this example the bank's booked balance is one record and the statement balance is the other. A difference is called a **break**. A **revision** is the position of a saved event in this practice ledger's history.

~~~text
4  comparison-01 records the original difference
5  comparison-02 records a later comparison that matches
6  the operator resolves the break using comparison-02
7  new information leads the operator to reopen the break
8  another event is saved in the same ledger
~~~

The later review leaves the original comparison available. When the operator reopens the break, the saved case still names the evidence used when it was resolved.

## Read an example report

Here is example output for that timeline.

~~~text
Reconciliation comparison-01
Account practice-account
Source revision 8
Comparison revision 4
Original match no
Investigation Reopened break
External 100 GBP (scale 2)
Booked 0 GBP (scale 2)
Review revision 7
Evidence comparison-02
Reviewer practice-operator
~~~

At scale 2, 100 minor units means GBP 1.00. **Comparison revision** points to the original difference. **Review revision** points to the reopening. **Source revision** tells you how far the console read in this saved ledger.

If you run the same command again and only the source revision increases, what can you conclude? The loaded history has advanced. The reported comparison and review still point to the same events.

## Try it on a local practice profile

Use a current Umicom Bank installation with the `umicom-bank-console` command and a local SQLite practice profile. If you have not recorded a comparison yet, use the Bank practice workspace to review and save one. Note its ID and the full path to the saved profile. Use fictional amounts and a practice file.

In PowerShell, check that the command is available. In the second line, substitute your own practice path and comparison ID.

~~~powershell
Get-Command umicom-bank-console
umicom-bank-console --inspect-reconciliation 'C:/Practice/bank.sqlite' comparison-01
~~~

In Bash, use the path to your practice file on that computer.

~~~bash
command -v umicom-bank-console
umicom-bank-console --inspect-reconciliation '/home/lee/practice/bank.sqlite' comparison-01
~~~

Compare the account, amounts and investigation with the saved comparison in Bank. The command reads from the existing profile. If the ID is missing, check the exact spelling and confirm that you chose the same profile. If the console says the feature is unavailable, use the example report on this page until your installation includes it.

## Continue learning

Follow [Reconcile amounts by reference and currency](03-reconcile-with-stable-identities.md) to see how an exact account or payment identity helps you choose the records to compare.

[Course contents](index.md) · [Previous lesson](04-explain-retries-at-machine-level.md)
