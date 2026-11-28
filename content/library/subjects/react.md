<!--
Umicom Bits2Banking
File: content/library/subjects/react.md

PURPOSE:
React tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# React tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A component is a reusable part of an interface. Its parent can supply a title as an input, called a prop. The component describes where that title appears.

## Pass a title into a component

1. In a React project, add the function below to a component file.
2. Render the final line inside your existing application.
3. Change Start here to Next lesson.

```text
function LessonTitle({ name }) { return <h2>{name}</h2>; }
<LessonTitle name="Start here" />
```

The heading follows the name supplied by the parent. The function can be reused for another lesson.

[Follow the second worked example](../../courses/projects/add-interaction.html#react) · [Clicks and visible state](../../lessons/04-web/learning-react/02-clicks-and-visible-state.md) · [Subject tutorials](index.md)
