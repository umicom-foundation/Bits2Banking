---
title: How a PHP program works
---

<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/foundations/02-how-php-programs-work.md

PURPOSE:
Explain basic PHP program structure, values and where server work happens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a PHP program works

Think of a task title someone enters before creating a work item. The program reads the title, checks that there is text and shows it back to the user.

## Running PHP

The PHP engine compiles source into instructions it can execute. In the terminal, the engine reads the file you name, runs it and writes its output to the terminal. On a website, the server can ask the same engine to run a PHP file for each request.

~~~text
Browser sends a request
          │
          ▼
Server runs PHP ──► reads and checks the form fields
          │
          ▼
Browser receives the response and displays the HTML
~~~

A **request** is the browser's message to the server. It can carry values from a form. A **response** is the server's reply. The browser receives the reply, which may contain HTML, and shows the resulting page. PHP source stays on the server in this workflow.

## Values, variables and types

A **value** is a piece of information. A **variable** gives a value a name. PHP variable names start with a dollar sign.

| In a task form | Type |
| --- | --- |
| The title someone typed | Text, or `string` |
| The number of tasks waiting for review | Whole number, or `int` |
| Whether a task is ready | `bool`, which is true or false |
| A field that has no value | `null` |
| Several tasks in order, or one task with named fields | An `array` |

PHP checks a value's type as the program runs. Functions can also specify the types they expect and return. Use a single equals sign when giving a variable a value. Three equals signs ask whether two values have the same type and value. Later, you will use that check to tell an empty string from the number zero.

## Statements, decisions and functions

A **statement** tells PHP to do something. An **expression** produces a value. Most PHP statements end with a semicolon. Braces group instructions so that PHP knows which lines belong to a decision, loop or function.

A **condition** chooses which block to run. For example, an empty task title should show a message before the program tries to save it. A **loop** repeats work, such as displaying each task once. A **function** gives a task a name so you can call it again. A **class** can group data and functions that belong together. The opening exercise uses statements and a condition. Later exercises introduce [shared object operations](../08-describe-a-shared-object-operation.md).

## Input and output

The terminal example reads one line of text and prints a response. In a web application, a browser might send a form field as text, leave it out, or send a value of the wrong type. Check the input before using it. When showing user text in HTML, use the separate [HTML output lesson](../02-validation-and-html-output.md) to keep the text from being treated as markup.

[Previous · Set up PHP on your computer](01-set-up-php.md) · [Next · Review the PHP basics](03-review-the-php-basics.md)
