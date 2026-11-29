---
title: Review the PHP basics
---

<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/foundations/03-review-the-php-basics.md

PURPOSE:
Check that learners understand the PHP engine, program structure and input boundaries.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the PHP basics

Open the practice folder from [setup](01-set-up-php.md). Run `php --version` and check for PHP 8.3.

- PHP can run a script in the terminal. A web server can also run PHP to answer a browser request.
- A variable begins with a dollar sign. Its value has a type.
- An expression produces a value. A condition selects instructions and a loop repeats them. A function gives a task a name.
- The terminal prints text directly. A web page must handle text from a form carefully before putting it into HTML.

## Check your understanding

1. A website shows the task form in a browser. Which program runs the PHP?
2. An operator enters only spaces for a task title. What does the program need to decide?
3. The title contains angle brackets. What must the program do if it displays the title inside an HTML page?

<details markdown="1">
<summary>Check your answers</summary>

1. PHP runs on the server. The browser displays the response.
2. Remove the surrounding spaces and check whether the title is empty.
3. Escape the title for the HTML context so it appears as text.

</details>

Use the [PHP keyword index](php-keywords.md) when you meet an unfamiliar word. The next lesson starts in the terminal, where you can see the input and output together.

[Previous · How a PHP program works](02-how-php-programs-work.md) · [Next · Preview a task title](04-preview-a-task-title.md)
