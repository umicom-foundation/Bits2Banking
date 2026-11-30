<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-java/index.md

PURPOSE:
Guide learners from Java setup through the reusable routing boundary and its tests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build an Umicom-style framework from scratch in Java

Build a small router that another Java application can use. The first lesson sets up the project and connects a receipt page. The second explains how the router chooses a handler and how to check its decisions.

## Before you begin

Work through [Learning Java](../../03-native-code/learning-java/index.md) first. You will use classes, methods, strings and arrays. The lessons explain maps, records and handlers as they appear. You will need JDK 21 and a text editor.

A framework supplies behaviour that many applications need. In this exercise, the framework chooses which code to call. The application provides the receipt information. The exercise runs in a terminal and uses ideas from Umicom Framework's routing interface. You can study [the native Framework course](../../../courses/umicom-development/index.html) separately.

```text
Learning Java
    |
    v
Project setup and first route
    |
    v
Dispatch and route tests
    |
    +--> Spring Framework
    +--> Umicom Framework in C
```

## Lessons

1. [Set up the router project](01-set-up-the-router-project.md)
2. [Dispatch a request and test the result](02-dispatch-and-test-a-request.md)

[Standalone course](../../../courses/building-umicom-framework-in-java/index.html)
