<!--
Umicom Bits2Banking
File: content/library/subjects/vue.md

PURPOSE:
Vue tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Vue tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Vue template can show a named value wherever an expression refers to it. Changing the value changes what readers see in each place that uses the expression.

## Bind text to a lesson name

1. In a Vue 3 single-file component, use both blocks below.
2. Change Notes to Practice and save the component.

```text
<script setup>const title = "Notes";</script>
<template><h2>{{ title }}</h2></template>
```

The heading shows Practice. The braces mark the place where Vue displays the value.

[Follow the second worked example](../../courses/projects/add-interaction.html#vue) · [Separate visible state from saved state](../../lessons/04-web/learning-javascript/03-separate-visible-state-from-saved-state.md) · [Subject tutorials](index.md)
