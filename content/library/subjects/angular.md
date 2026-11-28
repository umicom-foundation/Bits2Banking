<!--
Umicom Bits2Banking
File: content/library/subjects/angular.md

PURPOSE:
Angular tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Angular tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An Angular component combines a class, which holds values, with a template, which displays them. A property in the class can supply a heading in the template.

## Read a component property

1. In an Angular component class, add the first line as a class field.
2. Put the second line in its template.
3. Change the field to Review.

```text
title = "Course notes";
<h2>{{ title }}</h2>
```

The heading becomes Review. The template reads a property owned by its component.

[Follow the second worked example](../../courses/projects/add-interaction.html#angular) · [Components and their inputs](../../lessons/04-web/learning-react/01-components-and-inputs.md) · [Subject tutorials](index.md)
