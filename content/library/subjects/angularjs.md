<!--
Umicom Bits2Banking
File: content/library/subjects/angularjs.md

PURPOSE:
AngularJS tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# AngularJS tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Older AngularJS pages often connect an input and a displayed value using ng-model. Following the variable name from the field to the paragraph shows how text travels through the page.

## Read an older page binding

1. In a practice page with AngularJS 1.x already loaded, add the example.
2. Type Notes in the box, then append two more letters.

```text
<div ng-app><label>Title <input ng-model="name"></label><p>{{name}}</p></div>
```

The paragraph tracks the input as you type. ng-model connects the field to the value used below. This exercise is for reading older AngularJS pages.

[Follow the second worked example](../../courses/projects/add-interaction.html#angularjs) · [Read a legacy statement component](../../lessons/04-web/angularjs-legacy-statements/01-read-a-legacy-component.md) · [Subject tutorials](index.md)
