<!--
Umicom Bits2Banking
File: content/lessons/04-web/building-umicom-framework-in-php/index.md

PURPOSE:
Guide learners through a local PHP framework exercise from setup to route tests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build an Umicom-style framework from scratch in PHP

Use PHP to connect a request to the code that answers it. Start with the terminal tools and a receipt route. Then follow the router's decisions and check what happens when a path or method is missing.

## Before you begin

Complete [Learning PHP](../learning-php/index.md), including functions, arrays and classes. The exercises use PHP 8.3 on Ubuntu 24.04, either directly or through WSL on Windows.

The router handles work any application needs. The receipt application supplies its own data and reply text. If you want to trace the same idea in another language, try the [Java framework course](../building-umicom-framework-in-java/index.md). For the native C implementation, see [Umicom Framework](../../../courses/umicom-development/index.html).

```text
PHP basics
    |
    v
Set up PHP and register a route
    |
    v
Dispatch a request and check the reply
    |
    +--> Compare the Java router
    +--> Follow a Laravel or CakePHP request
```

## Lessons

1. [Set up PHP and register a route](01-set-up-php-and-register-a-route.md)
2. [Dispatch and test a receipt request](02-dispatch-and-test-a-receipt-request.md)

[Standalone course](../../../courses/building-umicom-framework-in-php/index.html)
