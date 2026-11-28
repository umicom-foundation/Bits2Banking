<!--
Umicom Bits2Banking
File: content/library/subjects/appml.md

PURPOSE:
AppML tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# AppML tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A repeated template pairs one part of a page with each record in a list. Adding a record creates another displayed entry without needing a second copy of the template itself.

## Read a repeated data row

1. An existing AppML page has a model with records containing a title field.
2. Find the repeating element below.
3. On paper, use two records with the titles Start and Review.

```text
<div appml-repeat="records"><span>{{title}}</span></div>
```

The repeating block produces one span for Start and one for Review. Changing the second record changes the second displayed title.

[Follow the second worked example](../../courses/projects/reuse-a-page-style.html#appml) · [Documents, collections and the questions an application asks](../../lessons/05-engineering/learning-nosql/01-documents-and-data-models.md) · [Subject tutorials](index.md)
